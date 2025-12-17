/*
 * EC200U.h
 *
 *  Created on: Nov 23, 2022
 *      Author: maulin
 */

#ifndef INC_EC200U_RxRingProcess_H_
#define INC_EC200U_RxRingProcess_H_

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

extern unsigned int count_EC200U_RxRingProcess;
extern uint8_t EC200U_RX_Buff[50];        //buffer to feel from Rx intrupt
extern lwrb_t EC200U_RX_rb;  				//Ring buffer instance for RX data
extern uint8_t EC200U_RX_rb_data[1000]; 	//Ring buffer data array for RX DMA

/**
 * \brief           Receive character structure to handle full line terminated with `\n` character
 */
typedef struct {
    char data[512]; /*!< Received characters */
    size_t len;     /*!< Length of valid characters */
} lwgsm_recv_t;

typedef struct {
	unsigned char model_manufacturer[100];
	unsigned char model_number[100];
	unsigned char model_serial_number[100];
	unsigned char model_revision[100];
} ModemInfo_t;

extern ModemInfo_t ModemInfo;
extern lwgsmr_t Modem_PHY_Status;
extern lwgsmr_t Modem_PHY_Status_t;

extern unsigned char PDP_Context_ID;
extern unsigned char PDP_Context_APN[30];

extern int16_t Modem_gsm_rssi;

extern lwgsm_sim_state_t Modem_gsm_sim_state;
extern lwgsm_sim_state_t Modem_gsm_sim_state_t;

extern lwgsm_network_reg_status_t Modem_gsm_network_status;
extern lwgsm_network_reg_status_t Modem_gsm_network_status_t;

extern unsigned char Modem_gsm_network_GATT_Status;
extern unsigned char Modem_gsm_network_GATT_Status_t;
extern unsigned char Modem_gsm_network_GACT_Status;
extern unsigned char Modem_gsm_network_GACT_Status_t;


extern lwgsm_ip_t modem_ip;

extern int16_t current_AT_Command;
extern int16_t modemCommandSequence;

extern unsigned int rx_dataCurrentPosition;        // use for positioning for RX data of mqtt or UDU or TCP
extern unsigned char ReceivedDataOfMQTTClient;

extern osThreadId EC200U_RxRingProcess_TaskHandle;
extern char Flag_Reset_CFUN, Flag_Reset_QRESET,Flag_QPWRBACKOFF;

extern unsigned int count_1,count_2,count_3,count_4;
/**************************************************************************//**
 * Function Proto type
 *****************************************************************************/

void MX_UART4_Init(void);
void StartEC200U_RxRingProcessTask(void const * argument);
void EC200U_RxRingProcess_start();
void EC200U_RxRingFiller(uint8_t* data, size_t len);
void EC200U_dataSendToRxRingFiller(unsigned char callFrom);

lwgsmr_t EC200U_RxRingProcess(const void* data, size_t data_len);
void EC200U_RxRingProcess_buffer(void);
void lwgsmi_parse_received(lwgsm_recv_t* rcv);
lwgsmr_t lwgsmi_unicode_decode(lwgsm_unicode_t* s, uint8_t c);
uint8_t lwgsmi_parse_ip(const char** src, lwgsm_ip_t* ip);
uint8_t lwgsmi_parse_string(const char** src, char* dst, size_t dst_len, uint8_t trim);
//====== Network ==============================
int32_t lwgsmi_parse_number(const char** str);
float lwgsmi_parse_floatNumber(const char** str);
uint8_t lwgsmi_parse_creg(const char* str, uint8_t skip_first);
uint8_t lwgsmi_parse_csq(const char* str);
uint8_t lwgsmi_parse_cpin(const char* str, uint8_t send_evt);
uint8_t lwgsmi_parse_cgatt(const char* str);
uint8_t lwgsmi_parse_cgdcont(const char* str);
uint8_t lwgsmi_parse_cgact(const char* str, uint8_t skip_first);
uint8_t lwgsmi_parse_cgpaddr(const char* str, uint8_t skip_first);
//====== MQTT ==============================
uint8_t lwgsmi_parse_qmtopen(const char* str, uint8_t set_response);
uint8_t lwgsmi_parse_qmtclose(const char* str);
uint8_t lwgsmi_parse_qmtconn(const char* str, uint8_t set_response);
uint8_t lwgsmi_parse_qmtdisc(const char* str);
uint8_t lwgsmi_parse_qmtpubex(const char* str);
uint8_t lwgsmi_parse_qmtsub(const char* str);
uint8_t lwgsmi_parse_qmtuns(const char* str);
uint8_t lwgsmi_parse_qmtstat(const char* str);
uint8_t lwgsmi_parse_qmtrecv(const char* str);
uint8_t lwgsmi_parse_qmtping(const char* str);
//====== GPS ==============================
uint8_t lwgsmi_parse_qgpsloc(const char* str);
uint8_t lwgsmi_parse_qgps(const char* str);
//====== BLE ==============================
uint8_t lwgsmi_parse_qbtpwr(const char* str);
uint8_t lwgsmi_parse_qbtleaddr(const char* str);
uint8_t lwgsmi_parse_qbtgatscon(const char* str);
uint8_t lwgsmi_parse_qbtgatsdcon(const char* str);
uint8_t lwgsmi_parse_qbtlevaldata(const char* str);
uint8_t lwgsmi_parse_qbtgatrddataind(const char* str);
unsigned char parse_BLE_Data(unsigned short int _att_handle,unsigned short int _length,const char* _str);

//====== SD CARD ===========================
//uint8_t lwgsmi_parse_qflds(const char* str);
uint8_t lwgsmi_parse_qflst(const char* str);
uint8_t lwgsmi_parse_qfopen(const char* str);
uint8_t lwgsmi_parse_qfwrite(const char* str);
uint8_t lwgsmi_parse_qfseek(const char* str);
uint8_t lwgsmi_parse_qfread(const char* str);
uint8_t lwgsmi_parse_qfposition(const char* str);
uint8_t lwgsmi_parse_qfclose(const char* str);
#endif /* INC_EC200U_RxRingProcess_H_ */
