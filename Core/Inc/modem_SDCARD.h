/*
 * modem_SDCARD.h
 *
 *  Created on: Jul 5, 2025
 *      Author: pushpakc
 */

#ifndef INC_MODEM_SDCARD_H_
#define INC_MODEM_SDCARD_H_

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

extern unsigned int count_Modem_SDCARD, Modem_SDCARD_check_sec;
extern osThreadId Modem_SDCARD_TaskHandle;

/**************************************************************************//**
 * Function Proto type
 *****************************************************************************/

void StartModem_SDCARDTask(void const * argument);
void Modem_SDCARD_start();

unsigned char modem_get_sdcard_info();
unsigned char modem_list_sdcard_files();
unsigned char modem_open_sdcard_file(const char* filename, uint8_t mode);
unsigned char modem_write_sdcard_file(uint32_t handle, const char* data, uint32_t length);
unsigned char modem_seek_sdcard_file(uint32_t handle, uint32_t offset, uint8_t position);
unsigned char modem_read_sdcard_file(uint32_t handle, uint32_t length);
unsigned char modem_close_sdcard_file(uint32_t handle);



#endif /* INC_MODEM_SDCARD_H_ */
