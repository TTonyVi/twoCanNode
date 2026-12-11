/**
 * @file    Potentiometer.c
 * @brief   Software-triggered one-shot conversion of AdcGroup_0 (ADC0_P7).
 *
 * End of conversion is signalled by the ADC0 interrupt (Adc_Sar_0_Isr, enabled in the
 * Platform configuration), which only updates the driver's group status. This module
 * polls that status from the main loop, so nothing ever busy-waits on the ADC.
 */
#include "ecual/Potentiometer.h"
#include "common/AppConfig.h"

#if (APP_USE_ADC == 1)   /* only the SPEED_TX image contains ADC code */

#include "Adc.h"

#if (ADC_RESULT_ALIGNMENT != ADC_ALIGN_RIGHT)
    #error "Potentiometer expects right-aligned ADC results (AdcResultAlignment)."
#endif

#define POT_ADC_GROUP     (AdcGroup_0)
#define POT_ADC_HW_UNIT   (AdcHwUnit_0)

/* Result buffer registered with the driver (one channel, one sample). */
static Adc_ValueGroupType s_resultBuffer[1];
static uint16  s_lastRaw = 0U;
static boolean s_valid = FALSE;
static boolean s_started = FALSE;

Std_ReturnType Potentiometer_Init(void)
{
    Std_ReturnType result = E_OK;
    Adc_CalibrationStatusType calib;

    s_valid = FALSE;
    s_started = FALSE;

    Adc_Init(&Adc_Config_BOARD_INITPERIPHERALS);

    /* Calibration once at start-up (as in NXP Adc_example_S32K344). */
    Adc_Calibrate(POT_ADC_HW_UNIT, &calib);
    if (E_OK != calib.AdcUnitSelfTestStatus)
    {
        result = E_NOT_OK;
    }

    if (E_OK != Adc_SetupResultBuffer(POT_ADC_GROUP, s_resultBuffer))
    {
        result = E_NOT_OK;
    }

    return result;
}

boolean Potentiometer_MainFunction(void)
{
    boolean newSample = FALSE;
    Adc_ValueGroupType value[1];
    Adc_StatusType status = Adc_GetGroupStatus(POT_ADC_GROUP);

    if (s_started && ((ADC_COMPLETED == status) || (ADC_STREAM_COMPLETED == status)))
    {
        if (E_OK == Adc_ReadGroup(POT_ADC_GROUP, value))
        {
            /* Clamp defensively: the value is used to scale the speed. */
            s_lastRaw = (value[0] > POT_ADC_FULL_SCALE) ? POT_ADC_FULL_SCALE : (uint16)value[0];
            s_valid = TRUE;
            newSample = TRUE;
        }
        status = Adc_GetGroupStatus(POT_ADC_GROUP);   /* ReadGroup returns the group to IDLE */
    }

    if (ADC_IDLE == status)
    {
        Adc_StartGroupConversion(POT_ADC_GROUP);
        s_started = TRUE;
    }

    return newSample;
}

boolean Potentiometer_GetRaw(uint16 *raw)
{
    if ((NULL_PTR != raw) && s_valid)
    {
        *raw = s_lastRaw;
    }
    return ((NULL_PTR != raw) && s_valid);
}

#else
/* ISO C forbids an empty translation unit (-pedantic); unused in this role. */
typedef int Potentiometer_UnusedInThisRole;
#endif /* APP_USE_ADC */
