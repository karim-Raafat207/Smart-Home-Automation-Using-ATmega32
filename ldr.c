/******************************************************************************
 *
 * Module: LDR
 *
 * File Name: ldr.c
 *
 * Description: Source file for the AVR LDR driver
 *
 *******************************************************************************/
#include "ldr.h"
#include "adc.h"

/*******************************************************************************
 *                      Functions Definitions                                  *
 *******************************************************************************/

uint16 LDR_getLightIntensity(void)
{
	uint16 adc_value = 0, light_intensity = 0;

	/* Read the ADC channel connected to the LDR sensor */
	adc_value = ADC_readChannel(LDR_SENSOR_CHANNEL_ID);

    /* Convert the ADC digital value into light intensity percentage.*/
    light_intensity = (uint16)(((uint32)adc_value*LDR_SENSOR_MAX_LIGHT_INTENSITY*ADC_REF_VOLT_VALUE)/(ADC_MAXIMUM_VALUE*LDR_SENSOR_MAX_VOLT_VALUE));

    /* Return the calculated light intensity percentage */
    return light_intensity;
}
