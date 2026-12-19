 /******************************************************************************
 *
 * Module: Motor
 *
 * File Name: motor.h
 *
 * Description: header file for the Motor driver
 *
 *******************************************************************************/
#ifndef MOTOR_H_
#define MOTOR_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/

#define DC_MOTOR_IN1_PORT_ID   PORTB_ID
#define DC_MOTOR_IN1_PIN_ID    PIN0_ID

#define DC_MOTOR_IN2_PORT_ID   PORTB_ID
#define DC_MOTOR_IN2_PIN_ID    PIN1_ID

typedef enum {
    STOP, CW, ACW
} DcMotor_State;

/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

/*
 * Description :
 * Initialize the DC motor:
 * - Configure motor input pins (IN1, IN2) as output pins.
 * - Ensure the motor is stopped at the beginning by writing LOW to both pins.
 */
void DcMotor_Init(void);

/*
 * Description :
 * Control the DC motor rotation direction and speed.
 */
void DcMotor_Rotate(DcMotor_State state, uint8 speed);

#endif /* MOTOR_H_ */
