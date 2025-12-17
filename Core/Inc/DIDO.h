/*
 * DIDO.h
 *
 *  Created on: Dec 28, 2022
 *      Author: SanketP
 */

#ifndef INC_DIDO_H_
#define INC_DIDO_H_

#define MAX_DO_CHANNEL 8
#define MAX_DI_CHANNEL 16

#define TURNON 1
#define TURNOFF 0

extern osThreadId DIDO_TaskHandle;
extern float DO_Final_value[MAX_DO_CHANNEL];
extern float DI_Final_value[MAX_DI_CHANNEL];
extern unsigned char DO_KEY_Array[32];
void DIDO_start();
void StartDIDOTask(void const * argument);
void pro_checkDIDOState();
void DO_On_Off(short State,short BitNumber);
void DoTurnOn(unsigned short bit_no);
void DoTurnOff(unsigned short bit_no);
void ScanDI(void);
void Status_led_BLE_GPS(void);

#endif /* INC_DIDO_H_ */
