 /******************************************************************************
 *
 * Module: PWM
 *
 * File Name: pwm.h
 *
 * Description: header file for the PWM driver
 *
 *******************************************************************************/
#ifndef PWM_H_
#define PWM_H_

#include "std_types.h"

 /*******************************************************************************
  *                      Functions Prototypes                                   *
  *******************************************************************************/

/*
 * Description :
 * Function to initialize Timer0 in Fast PWM mode and generate
 * a PWM signal on OC0 (PB3 pin) with the required duty cycle.
 */
void PWM_Timer0_Start(uint8 duty_cycle);

#endif /* PWM_H_ */
