# Smart Home Automation System (ATmega32)

A smart home system built with ATmega32 that automatically controls lighting and fan speed based on environmental conditions, with fire detection and a real-time LCD display. Mini Project 3 of the Standard Embedded Diploma (Edges Training).

## Features
- **Automatic lighting:** an LDR controls 3 LEDs based on light intensity
- **Automatic fan speed:** an LM35 sensor sets the fan speed through PWM
- **Fire detection:** a flame sensor triggers a buzzer and a "Critical alert!" message on the LCD, and the system stays in alert mode until the flame is gone
- **LCD display:** fan status, temperature, and light intensity

## Control Logic

| Light Intensity | LEDs |
|---|---|
| < 15% | Red, Green, Blue ON |
| 16% – 50% | Red, Green ON |
| 51% – 70% | Red ON |
| > 70% | All OFF |

| Temperature | Fan |
|---|---|
| >= 40 C | ON, 100% |
| 35 C – 39 C | ON, 75% |
| 30 C – 34 C | ON, 50% |
| 25 C – 29 C | ON, 25% |
| < 25 C | OFF |

## Hardware
- ATmega32 at 16 MHz
- LDR on PA0 (ADC channel 0)
- LM35 temperature sensor on PA1 (ADC channel 1)
- 16x2 LCD in 8-bit mode (RS: PD0, Enable: PD1, Data: PORTC, R/W: GND)
- DC motor (fan) with H-Bridge (IN1: PB0, IN2: PB1, Enable: PB3/OC0)
- Red LED on PB5, Green LED on PB6, Blue LED on PB7
- Flame sensor on PD2
- Buzzer on PD3

## Software Architecture
Layered model:
- **Application Layer:** main system logic
- **HAL (Hardware Abstraction Layer):** LCD, LED, Buzzer, DC Motor, Flame Sensor, LM35, LDR
- **MCAL (Microcontroller Abstraction Layer):** GPIO, PWM (Timer0), ADC

## Drivers
- **ADC:** 2.56V internal reference, prescaler F_CPU/128
- **PWM:** Timer0 fast PWM, non-inverting, prescaler F_CPU/1024
- **LED:** configurable pins, supports positive and negative logic
- **DC Motor:** configurable pins, direction and speed control
- **Flame Sensor:** polling, configurable pin
- **Buzzer:** configurable pin
- **LM35 / LDR / LCD / GPIO:** reading sensors and displaying data

## Language
Embedded C
