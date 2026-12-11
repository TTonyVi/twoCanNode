#!/bin/bash
################################################################################
# Regenerate RTD configuration code from check.mex WITHOUT opening the S32DS GUI.
# Equivalent of "Update Code" in S32 Configuration Tools (S32DS 3.4 / S32CT 1.5).
#
#   bash tools/s32ct_generate.sh            # from the project root
#
# - Runs the Peripherals tool headless into a temporary folder, fails on any
#   validation error reported by the tool ([TOOL] ... error).
# - Copies the result into generate/ (and the two Pins headers into board/, as
#   listed in check.mex <generated_project_files>).
# Works while the S32DS GUI is open (uses its own temporary workspace).
################################################################################
set -eu
S32DS_ROOT="${S32DS_ROOT:-C:/NXP/S32DS.3.4}"
PROJ="$(cd "$(dirname "$0")/.." && pwd -W 2>/dev/null || pwd)"
TMP="$(mktemp -d)"
TMPW="$(cd "$TMP" && (pwd -W 2>/dev/null || pwd))"
trap 'rm -rf "$TMP"' EXIT

echo "Generating from $PROJ/check.mex ..."
"$S32DS_ROOT/eclipse/eclipsec.exe" -nosplash -consoleLog \
    -application com.nxp.swtools.framework.application -data "$TMPW/ws" \
    -HeadlessTool Peripherals -Load "$PROJ/check.mex" -ExportAll "$TMPW/out" \
    -vmargs -Xmx2048m -Dcom.nxp.devel.local.data=true \
    -Dcom.nxp.restapi.productfilter=uct -Dcom.nxp.analytics.disable=true \
    > "$TMP/gen.log" 2>&1 || true

if grep -q "\[TOOL\].*error" "$TMP/gen.log"; then
    grep "\[TOOL\]" "$TMP/gen.log" | sort -u
    echo "ERROR: configuration has validation errors, project not modified."
    exit 1
fi
if [ ! -d "$TMP/out/generate/src" ]; then
    tail -20 "$TMP/gen.log"
    echo "ERROR: no code generated, project not modified."
    exit 1
fi

cp "$TMP"/out/generate/src/* "$PROJ/generate/src/"
for f in "$TMP"/out/generate/include/*; do
    case "$(basename "$f")" in
        Siul2_Port_Ip_Cfg.h|Tspc_Port_Ip_Cfg.h) cp "$f" "$PROJ/board/" ;;
        *) cp "$f" "$PROJ/generate/include/" ;;
    esac
done
echo "OK: generate/ updated ($(ls "$TMP"/out/generate/src | wc -l) sources). Refresh the project in S32DS."
