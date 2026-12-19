/******************************************************************************
 *
 * Module: LED
 *
 * File Name: led.c
 *
 * Description: Source file for the LED driver
 *
 *******************************************************************************/

#include "led.h"
#include "gpio.h"

/*******************************************************************************
 *                      Functions Definitions                                  *
 *******************************************************************************/

void LEDS_init(void)
{
    /* Setup LED pins as output */
    GPIO_setupPinDirection(LED_RED_PORT_ID, LED_RED_PIN_ID, PIN_OUTPUT);
    GPIO_setupPinDirection(LED_GREEN_PORT_ID, LED_GREEN_PIN_ID, PIN_OUTPUT);
    GPIO_setupPinDirection(LED_BLUE_PORT_ID, LED_BLUE_PIN_ID, PIN_OUTPUT);

    /* Turn off all LEDs initially */
    LED_off(LED_RED);
    LED_off(LED_GREEN);
    LED_off(LED_BLUE);
}

void LED_on(LED_ID id)
{
    switch(id)
    {
    case LED_RED:
#if (LEDS_LOGIC_TYPE == LED_POSITIVE_LOGIC)
        GPIO_writePin(LED_RED_PORT_ID, LED_RED_PIN_ID, LOGIC_HIGH);
#else
        GPIO_writePin(LED_RED_PORT_ID, LED_RED_PIN_ID, LOGIC_LOW);
#endif
        break;

    case LED_GREEN:
#if (LEDS_LOGIC_TYPE == LED_POSITIVE_LOGIC)
        GPIO_writePin(LED_GREEN_PORT_ID, LED_GREEN_PIN_ID, LOGIC_HIGH);
#else
        GPIO_writePin(LED_GREEN_PORT_ID, LED_GREEN_PIN_ID, LOGIC_LOW);
#endif
        break;

    case LED_BLUE:
#if (LEDS_LOGIC_TYPE == LED_POSITIVE_LOGIC)
        GPIO_writePin(LED_BLUE_PORT_ID, LED_BLUE_PIN_ID, LOGIC_HIGH);
#else
        GPIO_writePin(LED_BLUE_PORT_ID, LED_BLUE_PIN_ID, LOGIC_LOW);
#endif
        break;
    }
}

void LED_off(LED_ID id)
{
    switch(id)
    {
    case LED_RED:
#if (LEDS_LOGIC_TYPE == LED_POSITIVE_LOGIC)
        GPIO_writePin(LED_RED_PORT_ID, LED_RED_PIN_ID, LOGIC_LOW);
#else
        GPIO_writePin(LED_RED_PORT_ID, LED_RED_PIN_ID, LOGIC_HIGH);
#endif
        break;

    case LED_GREEN:
#if (LEDS_LOGIC_TYPE == LED_POSITIVE_LOGIC)
        GPIO_writePin(LED_GREEN_PORT_ID, LED_GREEN_PIN_ID, LOGIC_LOW);
#else
        GPIO_writePin(LED_GREEN_PORT_ID, LED_GREEN_PIN_ID, LOGIC_HIGH);
#endif
        break;

    case LED_BLUE:
#if (LEDS_LOGIC_TYPE == LED_POSITIVE_LOGIC)
        GPIO_writePin(LED_BLUE_PORT_ID, LED_BLUE_PIN_ID, LOGIC_LOW);
#else
        GPIO_writePin(LED_BLUE_PORT_ID, LED_BLUE_PIN_ID, LOGIC_HIGH);
#endif
        break;
    }
}
