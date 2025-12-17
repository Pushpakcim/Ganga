/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2022 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include <stdio.h>
#include <string.h>
#include "cJSON.h"
#include "lwrb.h"
#include "modbus.h"
#include "cmsis_os.h"
#include "ADC.h"
#include "common.h"
#include "COM_PORT_RS485_1.h"
#include "COM_PORT_RS485_2.h"
#include "COM_PORT_RS232_1.h"
#include "COM_PORT_RS232_2.h"
#include "EC200U.h"
#include "EC200U_RxRingProcess.h"
#include "Modem_MQTT.h"
#include "modem_GPS.h"
#include "modem_BLE.h"
#include "ATmodemTypes.h"
#include "json_parser.h"
#include "udpserver.h"
#include "tcpserver.h"
#include "ModbusTCP.h"
#include "OTA.h"
#include "DIDO.h"
#include "w25q_mem.h"
#include "libs.h"
#include "RTC_Time.h"
#include "time.h"
#include "pcbplcTimerTask.h"
#include "pcbplcService.h"
#include "define.h"
#include "Configuration.h"
#include "pcbplc.h"
#include "pcbplcTask.h"
#include "Ethernet_MQTT.h"
/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */
extern int count_DO;
extern uint32_t count_ADC;
extern void reboot_device_func(void);

extern uint32_t stm32deviceID[3],STM32_CRC32;

extern ADC_HandleTypeDef hadc1;

extern QSPI_HandleTypeDef hqspi;

extern RTC_HandleTypeDef hrtc;

extern IWDG_HandleTypeDef hiwdg1;

extern UART_HandleTypeDef huart4;
extern UART_HandleTypeDef huart5;
extern UART_HandleTypeDef huart8;
extern UART_HandleTypeDef huart1;
extern UART_HandleTypeDef huart2;
extern osSemaphoreId sendExternalFlashSemaphore;
/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define WATCH_DOG_ENABLE
#define SVC_DEBUG

#define DO1_Pin GPIO_PIN_3
#define DO1_GPIO_Port GPIOE
#define DO2_Pin GPIO_PIN_4
#define DO2_GPIO_Port GPIOE
#define DO3_Pin GPIO_PIN_5
#define DO3_GPIO_Port GPIOE
#define DO4_Pin GPIO_PIN_6
#define DO4_GPIO_Port GPIOE
#define DO5_Pin GPIO_PIN_13
#define DO5_GPIO_Port GPIOC
#define DO6_Pin GPIO_PIN_2
#define DO6_GPIO_Port GPIOC
#define DO7_Pin GPIO_PIN_3
#define DO7_GPIO_Port GPIOC
#define DO8_Pin GPIO_PIN_0
#define DO8_GPIO_Port GPIOA
#define AI1_Pin GPIO_PIN_3
#define AI1_GPIO_Port GPIOA
#define AI2_Pin GPIO_PIN_4
#define AI2_GPIO_Port GPIOA
#define AI3_Pin GPIO_PIN_5
#define AI3_GPIO_Port GPIOA
#define AI4_Pin GPIO_PIN_6
#define AI4_GPIO_Port GPIOA
#define AI5_Pin GPIO_PIN_0
#define AI5_GPIO_Port GPIOB
#define AI6_Pin GPIO_PIN_1
#define AI6_GPIO_Port GPIOB
#define DI1_Pin GPIO_PIN_7
#define DI1_GPIO_Port GPIOE
#define DI2_Pin GPIO_PIN_8
#define DI2_GPIO_Port GPIOE
#define DI3_Pin GPIO_PIN_9
#define DI3_GPIO_Port GPIOE
#define DI4_Pin GPIO_PIN_10
#define DI4_GPIO_Port GPIOE
#define DI5_Pin GPIO_PIN_11
#define DI5_GPIO_Port GPIOE
#define DI6_Pin GPIO_PIN_12
#define DI6_GPIO_Port GPIOE
#define DI7_Pin GPIO_PIN_13
#define DI7_GPIO_Port GPIOE
#define DI8_Pin GPIO_PIN_14
#define DI8_GPIO_Port GPIOE
#define DI9_Pin GPIO_PIN_15
#define DI9_GPIO_Port GPIOE
#define DI10_Pin GPIO_PIN_8
#define DI10_GPIO_Port GPIOD
#define DI11_Pin GPIO_PIN_9
#define DI11_GPIO_Port GPIOD
#define DI12_Pin GPIO_PIN_10
#define DI12_GPIO_Port GPIOD
#define DI13_Pin GPIO_PIN_14
#define DI13_GPIO_Port GPIOD
#define DI14_Pin GPIO_PIN_15
#define DI14_GPIO_Port GPIOD
#define DI15_Pin GPIO_PIN_6
#define DI15_GPIO_Port GPIOC
#define DI16_Pin GPIO_PIN_7
#define DI16_GPIO_Port GPIOC
#define EC200U_PWRKEY_Pin GPIO_PIN_9
#define EC200U_PWRKEY_GPIO_Port GPIOC
#define EC200U_RESET_Pin GPIO_PIN_8
#define EC200U_RESET_GPIO_Port GPIOA
#define EC200U_STATUS_Pin GPIO_PIN_10
#define EC200U_STATUS_GPIO_Port GPIOA
#define GPS_LED1_Pin GPIO_PIN_0
#define GPS_LED1_GPIO_Port GPIOD
#define BLE_LED2_Pin GPIO_PIN_1
#define BLE_LED2_GPIO_Port GPIOD
#define LED3_Pin GPIO_PIN_8
#define LED3_GPIO_Port GPIOB
#define LED4_Pin GPIO_PIN_9
#define LED4_GPIO_Port GPIOB

#define Watchdog_Pin GPIO_PIN_0
#define Watchdog_GPIO_Port GPIOC

#define Fascia_Pin GPIO_PIN_7
#define Fascia_GPIO_Port GPIOD
/* USER CODE BEGIN Private defines */

/**************************************************************************//**
 * Ennam / uninon / Structure
 *****************************************************************************/

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
