 /******************************************************************************
 *
 * Module: LDR
 *
 * File Name: ldr.h
 *
 * Description: header file for the LDR driver
 *
 *******************************************************************************/
#ifndef LDR_H_
#define LDR_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/

#define LDR_SENSOR_CHANNEL_ID              0
#define LDR_SENSOR_MAX_VOLT_VALUE          2.56
#define LDR_SENSOR_MAX_LIGHT_INTENSITY     100

 /*******************************************************************************
  *                      Functions Prototypes                                   *
  *******************************************************************************/

/*
 * Description :
 * Function to read the light intensity from the LDR sensor.
 * The function reads the ADC value, converts it into a percentage (0–100%)*/
uint16 LDR_getLightIntensity(void);

#endif /* LDR_H_ */
