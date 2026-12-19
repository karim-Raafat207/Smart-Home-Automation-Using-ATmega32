/******************************************************************************
 *
 * Application: Smart Home Automation
 * Target MCU: ATmega32 (16 MHz)
 *
 * Features:
 *  - LDR: controls LEDs based on light intensity
 *  - LM35: controls fan speed using PWM
 *  - Flame Sensor: triggers buzzer + LCD alert (polling technique)
 *  - LCD: displays system status
 *
 *******************************************************************************/

#include "adc.h"
#include "lcd.h"
#include "lm35_sensor.h"
#include "ldr.h"
#include "led.h"
#include "motor.h"
#include "flame_sensor.h"
#include "buzzer.h"
#include "pwm.h"

/* ---------------- Global Variables ---------------- */
uint16 g_temp = 0;    /* Stores temperature sensor reading */
uint16 g_light = 0;   /* Stores LDR light intensity reading */
uint8 g_flame = 0;    /* Stores flame sensor reading (0 = no fire, 1 = fire) */
uint8 fire_mode = 0;  /* State flag: 0 = normal mode, 1 = fire alert mode */

/*******************************************************************************
 *                      Functions Definitions                                  *
 *******************************************************************************/
/*
 * Description :
 * Control the LEDs depending on light intensity.
 * Light thresholds are divided into 4 ranges for brightness levels.
 */
void updateLighting(uint16 lightIntensity)
{
	if(lightIntensity < 15)
	{
		LED_on(LED_RED);
		LED_on(LED_GREEN);
		LED_on(LED_BLUE);
	}
	else if(lightIntensity <= 50)
	{
		LED_on(LED_RED);
		LED_on(LED_GREEN);
		LED_off(LED_BLUE);
	}
	else if(lightIntensity <= 70)
	{
		LED_on(LED_RED);
		LED_off(LED_GREEN);
		LED_off(LED_BLUE);
	}
	else
	{
		LED_off(LED_RED);
		LED_off(LED_GREEN);
		LED_off(LED_BLUE);
	}
}

/*
 * Description :
 * Control the DC motor speed depending on temperature.
 * Higher temperatures → faster fan speed.
 */
void updateFan(uint16 temperature)
{
	if(temperature >= 40)
	{
		DcMotor_Rotate(CW, 100);
	}
	else if(temperature >= 35)
	{
		DcMotor_Rotate(CW, 75);
	}
	else if(temperature >= 30)
	{
		DcMotor_Rotate(CW, 50);
	}
	else if(temperature >= 25)
	{
		DcMotor_Rotate(CW, 25);
	}
	else
	{
		DcMotor_Rotate(STOP, 0);
	}
}

/* ---------------- Main Function ---------------- */
int main(void)
{
	ADC_ConfigType adc_config = {
			AREF,             /* Use AVCC (5V) as reference voltage */
			ADC_DIVISION_FACTOR_128   /* ADC Clock = F_CPU/8 (for good accuracy & speed) */
	};

	/* Initialize all modules */
	ADC_init(&adc_config);
	LCD_init();
	LEDS_init();
	DcMotor_Init();
	FlameSensor_init();
	Buzzer_init();

	while(1)
	{
		/* Read Sensors */
		g_temp = LM35_getTemperature();       /* Temperature from LM35 */
		g_light = LDR_getLightIntensity();    /* Light level from LDR */
		g_flame = FlameSensor_getValue();     /* Flame sensor state */

		if(g_flame == 1)
		{
			/* Fire detected */
			Buzzer_on();

			if(fire_mode == 0)
			{
				/* First time entering fire mode */
				LCD_clearScreen();
				LCD_displayStringRowColumn(0,0,"Critical alert!");
				fire_mode = 1;
			}
		}
		else
		{
			/* Normal mode */
			Buzzer_off();

			if(fire_mode == 1)
			{
				/* Just exited fire mode → clear old alert */
				LCD_clearScreen();
				fire_mode = 0;
			}

			updateLighting(g_light);
			updateFan(g_temp);

			/* Row 0: Fan status */
			if(g_temp >= 25)
			{
				LCD_displayStringRowColumn(0,0,"   FAN is ON ");
			}
			else
			{
				LCD_displayStringRowColumn(0,0,"   FAN is OFF");
			}

			/* Row 1: Temperature and LDR */
			LCD_displayStringRowColumn(1,0,"Temp=");
			LCD_intgerToString(g_temp);

			LCD_displayString(" LDR=");
			LCD_intgerToString(g_light);
			LCD_displayCharacter('%');

			/* Clear leftover digit if value shrinks */
			LCD_displayCharacter(' ');
		}
	}
}
