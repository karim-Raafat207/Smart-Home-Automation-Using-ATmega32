 /******************************************************************************
 *
 * Module: ADC
 *
 * File Name: adc.h
 *
 * Description: header file for the ATmega32 ADC driver
 *
 *******************************************************************************/
#ifndef ADC_H_
#define ADC_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define ADC_MAXIMUM_VALUE    1023
#define ADC_REF_VOLT_VALUE   5

/*******************************************************************************
 *                                 Types Declaration                                  *
 *******************************************************************************/

typedef enum {
    AREF,
    AVCC,
    INTERNAL_2_56V
} ADC_ReferenceVolatge;

typedef enum {
    ADC_DIVISION_FACTOR_2,
    ADC_DIVISION_FACTOR_2_ALT,
    ADC_DIVISION_FACTOR_4,
    ADC_DIVISION_FACTOR_8,
    ADC_DIVISION_FACTOR_16,
    ADC_DIVISION_FACTOR_32,
    ADC_DIVISION_FACTOR_64,
    ADC_DIVISION_FACTOR_128
}ADC_Prescaler;

typedef struct{
      ADC_ReferenceVolatge ref_volt;
      ADC_Prescaler prescaler;
}ADC_ConfigType;


/*******************************************************************************
 *                       External Variables                                    *
 *******************************************************************************/

/* Extern Public global variables to be used by other modules */
extern volatile uint16 g_adcResult;

/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

/*
 * Description :
 * Function responsible for initialize the ADC driver.
 */
void ADC_init(const ADC_ConfigType * Config_Ptr);

/*
 * Description :
 * Function responsible for read analog data from a certain ADC channel
 * and convert it to digital using the ADC driver.
 */
uint16 ADC_readChannel(uint8 channel_num);


#endif /* ADC_H_ */
