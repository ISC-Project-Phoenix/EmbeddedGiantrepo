#pragma once
#include "stm32f3xx_hal.h"
#include <stdint.h>

//configurations ----------------------
#define PWM_MIN       1000
#define PWM_NEUTRAL    1500
#define PWM_MAX     2000

#define DEADMAN_MIN    1700 //DEADMAN
#define TELEOP_MIN     1700

#define SIGNAL_TIMEOUT_MS 100
#define CAN_TIMEOUT_MS 100U

#define CAN_SET_ANGLE 0x004
#define CAN_SET_SPEED 0x006
#define CAN_ENCODER   0x007
//---------------------------------------
 
#define CAN_BITRATE 500000

// can functions-------------------------------------------------
HAL_StatusTypeDef canInit(void); //for initializing 
HAL_StatusTypeDef canSend(uint32_t id, const uint8_t* data,uint8_t length); // sends message 
void canProcessReceived(void); //reads the message 
void canHandleMessage( uint32_t id, const uint8_t* data, uint8_t length); //checks and proccesses 
bool canActiveCheck(void); //chekcs if active 
void canResetComm(void); //resets 
//------------------------------------------------------------