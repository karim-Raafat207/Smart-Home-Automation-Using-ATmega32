 /******************************************************************************
 *
 * Module: Buzzer
 *
 * File Name: buzzer.h
 *
 * Description: header file for the Buzzer driver
 *
 *******************************************************************************/
#ifndef BUZZER_H_
#define BUZZER_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/

#define BUZZER_PORT_ID   PORTD_ID
#define BUZZER_PIN_ID    PIN3_ID

 /*******************************************************************************
  *                      Functions Prototypes                                   *
  *******************************************************************************/

/*
 * Description :
 * Initialize the Buzzer:
 * - Configure the buzzer pin as an output pin.
 * - Ensure the buzzer is OFF initially by writing LOW to the pin.
 */
void Buzzer_init(void);

/*
 * Description :
 * Turn ON the buzzer by driving the buzzer pin HIGH.
 */
void Buzzer_on(void);

/*
 * Description :
 * Turn OFF the buzzer by driving the buzzer pin LOW.
 */
void Buzzer_off(void);

#endif /* BUZZER_H_ */
