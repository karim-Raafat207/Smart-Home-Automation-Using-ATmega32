/******************************************************************************
 *
 * Module: PWM
 *
 * File Name: pwm.c
 *
 * Description: Source file for the AVR PWM driver
 *
 *******************************************************************************/
#include "avr/io.h" /* To use the Timer0 Registers */
#include "pwm.h"
#include "gpio.h"

/*******************************************************************************
 *                      Functions Definitions                                  *
 *******************************************************************************/

void PWM_Timer0_Start(uint8 duty_cycle)
{
	/* Reset Timer0 counter register to start counting from 0 */
	TCNT0 = 0;

	/*
	 * Calculate and set the compare value in OCR0 based on duty cycle:
	 * OCR0 = (duty_cycle% * 255) / 100
	 * Example: duty_cycle = 50% → OCR0 = 128
	 */
	OCR0 = (uint8)(((uint16)duty_cycle * 255) / 100);

	/* Configure OC0 (PB3) as output pin */
	GPIO_setupPinDirection(PORTB_ID, PIN3_ID, PIN_OUTPUT);

	/*
	 * Configure Timer0 Control Register (TCCR0):
	 * - WGM01 = 1, WGM00 = 1 → Fast PWM mode
	 * - COM01 = 1, COM00 = 0 → Non-inverting mode (Clear OC0 on compare, set at bottom)
	 * - CS02 = 1, CS00 = 1   → Clock select: F_CPU / 1024 prescaler
	 */
	TCCR0 = (1<<WGM01) | (1<<WGM00) | (1<<COM01) | (1<<CS00) | (1<<CS02);
}
