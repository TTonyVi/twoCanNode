################################################################################
# Root Makefile - Dual ECU CAN Speed Monitor (one source tree, two node roles)
#
#   make NODE=SPEED_TX          build ECU 1 image   (APP_NODE_ROLE=1)
#   make NODE=CAN_GW            build ECU 2 image   (APP_NODE_ROLE=2)
#   make all                    build both images
#   make clean NODE=SPEED_TX    clean one role
#   make clean                  clean both roles
#   make check NODE=...         compile-only check of src/ with arm-none-eabi-gcc
#   make test                   host unit tests of pure modules (needs a host gcc)
#   make gui-test               Python GUI unit tests (parser + model)
#   make roles                  TC13: check each .elf holds only its role's app/peripheral code
#   make gui PORT=COM8          start the laptop GUI (PORT optional)
#
# The real build is done by S32DS (CDT managed build) in headless mode, so the
# project stays importable/buildable from the IDE. Each role is a separate S32DS
# build configuration that defines APP_NODE_ROLE and writes to its own folder:
#
#   NODE=SPEED_TX -> configuration SPEED_TX_Debug_FLASH -> SPEED_TX_Debug_FLASH/twoCanNode.elf
#   NODE=CAN_GW   -> configuration CAN_GW_Debug_FLASH   -> CAN_GW_Debug_FLASH/twoCanNode.elf
#
# NOTE: headless build needs the workspace to be unlocked -> close the S32DS GUI first.
################################################################################

# Valid values: SPEED_TX, CAN_GW
NODE ?= SPEED_TX

ifeq ($(NODE),SPEED_TX)
    NODE_ROLE_DEFINE := -DAPP_NODE_ROLE=1
else ifeq ($(NODE),CAN_GW)
    NODE_ROLE_DEFINE := -DAPP_NODE_ROLE=2
else
    $(error Invalid NODE '$(NODE)'. Use SPEED_TX or CAN_GW)
endif

# ---- Environment (override on the command line if installed elsewhere) -------
S32DS_ROOT  ?= C:/NXP/S32DS.3.4
WORKSPACE   ?= C:/NXP/workspace
PROJECT     := twoCanNode
BUILD_TYPE  ?= Debug_FLASH

ECLIPSEC    := $(S32DS_ROOT)/eclipse/eclipsec.exe
GCC_BIN     := $(S32DS_ROOT)/S32DS/build_tools/gcc_v10.2/gcc-10.2-arm32-eabi/bin
CC          := $(GCC_BIN)/arm-none-eabi-gcc.exe
RTD_BASE    := $(S32DS_ROOT)/S32DS/software/PlatformSDK_S32K3_2022_03/SW32K3_RTD_4_4_2_0_0_D2203

CONFIG      := $(NODE)_$(BUILD_TYPE)
HEADLESS    := "$(ECLIPSEC)" -nosplash --launcher.suppressErrors \
               -application org.eclipse.cdt.managedbuilder.core.headlessbuild \
               -data "$(WORKSPACE)"

.PHONY: build all clean check test gui-test gui roles help

# -cleanBuild (not -build): Eclipse cleans through its own resource API, so the build works
# even after the output folder was deleted outside Eclipse (rm -rf, make clean, Explorer).
# A plain -build then fails with "Resource .../makefile does not exist". Cost: always a full
# build (~35 s per role).
build:
	$(HEADLESS) -cleanBuild $(PROJECT)/$(CONFIG)
	@test -f "$(CONFIG)/$(PROJECT).elf" || { echo "ERROR: $(CONFIG)/$(PROJECT).elf not produced"; exit 1; }
	@echo "OK: $(CONFIG)/$(PROJECT).elf"

all:
	$(MAKE) NODE=SPEED_TX build
	$(MAKE) NODE=CAN_GW build

# 'make clean' without NODE on the command line cleans both roles.
ifeq ($(origin NODE),command line)
clean:
	rm -rf "$(CONFIG)"
else
clean:
	rm -rf "SPEED_TX_$(BUILD_TYPE)" "CAN_GW_$(BUILD_TYPE)"
endif

# Fast compile-only check of src/ (no link, no S32DS needed; GUI may stay open).
check:
	@for f in $$(find src -name '*.c'); do \
	    echo "CC  $$f"; \
	    "$(CC)" -std=c99 -mcpu=cortex-m7 -mthumb -mfloat-abi=hard -mfpu=fpv5-sp-d16 \
	        -Wall -Wextra -pedantic -Werror -fsyntax-only \
	        -DS32K344 -DCPU_S32K344 -DGCC $(NODE_ROLE_DEFINE) \
	        -DS32K3XX -DCPU_CORTEX_M7 \
	        -Isrc -IRTD/include -Igenerate/include -Iboard \
	        -I"$(RTD_BASE)/Base_TS_T40D34M20I0R0/include" \
	        -I"$(RTD_BASE)/Base_TS_T40D34M20I0R0/header" \
	        -I"$(RTD_BASE)/Platform_TS_T40D34M20I0R0/include" \
	        "$$f" || exit 1; \
	done
	@echo "check OK for NODE=$(NODE)"

# Host unit tests (pure logic only, no RTD). HOST_CC: any native gcc (default MSYS2 mingw64).
HOST_CC    ?= /c/msys64/mingw64/bin/gcc.exe
TEST_OUT   := tests/host/build
test:
	@mkdir -p $(TEST_OUT)
	PATH="$(dir $(HOST_CC)):$$PATH" "$(HOST_CC)" -std=c99 -Wall -Wextra -Werror -DAPP_NODE_ROLE=1 -Itests/host/stub -Isrc \
	    tests/host/test_speed_signal.c src/service/SpeedSignalService.c -o $(TEST_OUT)/test_speed_signal.exe
	PATH="$(dir $(HOST_CC)):$$PATH" $(TEST_OUT)/test_speed_signal.exe
	PATH="$(dir $(HOST_CC)):$$PATH" "$(HOST_CC)" -std=c99 -Wall -Wextra -Werror -DAPP_NODE_ROLE=2 -Itests/host/stub -Isrc \
	    tests/host/test_can_frame.c src/service/SpeedFrameCodec.c src/service/SpeedRxMonitor.c -o $(TEST_OUT)/test_can_frame.exe
	PATH="$(dir $(HOST_CC)):$$PATH" $(TEST_OUT)/test_can_frame.exe
	PATH="$(dir $(HOST_CC)):$$PATH" "$(HOST_CC)" -std=c99 -Wall -Wextra -Werror -DAPP_NODE_ROLE=2 -Itests/host/stub -Isrc \
	    tests/host/test_uart_protocol.c src/service/UartProtocol.c -o $(TEST_OUT)/test_uart_protocol.exe
	PATH="$(dir $(HOST_CC)):$$PATH" $(TEST_OUT)/test_uart_protocol.exe

# Python GUI (python_gui/, needs: pip install -r python_gui/requirements.txt)
# First python on PATH that is not the Windows Store alias (WindowsApps stubs cannot run from msys).
PYTHON     ?= $(or $(firstword $(filter-out %WindowsApps/python %WindowsApps/python3,$(shell which -a python python3 2>/dev/null))),python)
gui-test:
	cd python_gui && $(PYTHON) -m unittest discover -s tests

gui:
	cd python_gui && $(PYTHON) app.py $(if $(PORT),--port $(PORT))

roles:
	bash tools/check_role_images.sh

help:
	@sed -n '2,20p' Makefile
