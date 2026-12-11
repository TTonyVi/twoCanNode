/**
 * @file    main.c
 * @brief   Entry point of the Dual ECU CAN Speed Monitor firmware.
 *
 * One source tree, two images: the role is fixed at compile time by APP_NODE_ROLE
 * (see src/common/AppConfig.h and the root Makefile). main() only dispatches to the
 * application of the selected role; all logic lives in the layered modules.
 *
 * Start-up: common MCAL init (EcuInit) -> role application init -> cooperative main loop.
 */
#include "common/AppConfig.h"
#include "ecual/EcuInit.h"
#include "ecual/TimeBase.h"

#if (APP_NODE_ROLE == NODE_ROLE_SPEED_TX)
    #include "app/SpeedSensorApp.h"
    #define APP_INIT()          SpeedSensorApp_Init()
    #define APP_MAIN_FUNCTION() SpeedSensorApp_MainFunction()
#else
    #include "app/CanGatewayApp.h"
    #define APP_INIT()          CanGatewayApp_Init()
    #define APP_MAIN_FUNCTION() CanGatewayApp_MainFunction()
#endif

/* Marker string so the role of a flashed image can be checked from the .elf/.map. */
const char App_NodeRoleName[] = APP_NODE_NAME;

int main(void)
{
    /* A PLL failure leaves the MCU on the reset clock; CAN/UART bit timing would then be
     * wrong, so the application is not started. Visible in the debugger as a halt here. */
    if (E_OK != EcuInit_Init())
    {
        for (;;)
        {
        }
    }

    TimeBase_Init();
    APP_INIT();

    for (;;)
    {
        APP_MAIN_FUNCTION();
    }

    /* Not reached. */
    return 0;
}
