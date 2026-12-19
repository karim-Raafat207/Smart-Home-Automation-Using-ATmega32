/******************************************************************************
 *
 * Module: LED
 *
 * File Name: led.h
 *
 * Description: Header file for the LED driver
 *
 *******************************************************************************/

#ifndef LED_H_
#define LED_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/

/* LED IDs */
typedef enum {
    LED_RED,
    LED_GREEN,
    LED_BLUE
} LED_ID;

/* Logic type (Positive or Negative) */
typedef enum {
    LED_POSITIVE_LOGIC,
    LED_NEGATIVE_LOGIC
} LED_LogicType;

/*******************************************************************************
 *                              Configurations                                 *
 *******************************************************************************/

/* Configure LED pins (you can change these according to your circuit) */
#define LED_RED_PORT_ID   PORTB_ID
#define LED_RED_PIN_ID    PIN5_ID

#define LED_GREEN_PORT_ID PORTB_ID
#define LED_GREEN_PIN_ID  PIN6_ID

#define LED_BLUE_PORT_ID  PORTB_ID
#define LED_BLUE_PIN_ID   PIN7_ID

/* Configure LED logic (set once for all LEDs) */
#define LEDS_LOGIC_TYPE     LED_POSITIVE_LOGIC

/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

/*
 * Description :
 * Initializes all LEDs pins as output and turn them off.
 */
void LEDS_init(void);

/*
 * Description :
 * Turn ON the specified LED (red, green, or blue).
 */
void LED_on(LED_ID id);

/*
 * Description :
 * Turn OFF the specified LED (red, green, or blue).
 */
void LED_off(LED_ID id);

#endif /* LED_H_ */
