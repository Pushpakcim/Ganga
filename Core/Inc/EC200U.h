/*
 * EC200U.h
 *
 *  Created on: Nov 23, 2022
 *      Author: maulin
 */

#ifndef INC_EC200U_H_
#define INC_EC200U_H_

/**************************************************************************//**
 * Includes
 *****************************************************************************/

#include "main.h"
#include "ATmodemTypes.h"

/**************************************************************************//**
 * Constant
 *****************************************************************************/

/**************************************************************************//**
 * Ennam / uninon / Structure
 *****************************************************************************/

/**************************************************************************//**
 * Macro
 *****************************************************************************/

/**************************************************************************//**
 * Extern Variable
 *****************************************************************************/
extern unsigned int count_EC200U;
extern char flag_modem_reboot;
extern osThreadId EC200U_TaskHandle;
extern osSemaphoreId modem_PortBlockSemaphore;
extern osSemaphoreId modem_SequenceBlockSemaphore;
/**************************************************************************//**
 * Function Proto type
 *****************************************************************************/

void MX_UART4_Init(void);
void StartEC200UTask(void const * argument);
void EC200U_start();

uint16_t modem_Serail_Send_fn(const void* data, size_t len);

unsigned char modem_reboot();
unsigned char check_Modeminfo();
lwgsmr_t modem_networkCheck();
lwgsmr_t modem_make_internetConnection();

void SDCARD_Read_only(void);
void SDCARD_Erase(void);
void modem_append_log_to_sdcard(const char* filename);
void lwgsmi_send_signed_number(int32_t num, uint8_t q, uint8_t c);
void lwgsmi_send_port(lwgsm_port_t port, uint8_t q, uint8_t c);
void lwgsmi_send_number(uint32_t num, uint8_t q, uint8_t c);
void lwgsmi_send_string(const char* str, uint8_t e, uint8_t q, uint8_t c);
void lwgsmi_send_ip_mac(const void* d, uint8_t is_ip,uint8_t withWithout, uint8_t q, uint8_t c);
lwgsmr_t lwgsmi_initiate_cmd(lwgsm_cmd_t cmd,void *argument);

#endif /* INC_EC200U_H_ */
