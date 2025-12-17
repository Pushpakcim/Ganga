/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    stm32h7xx_it.c
  * @brief   Interrupt Service Routines.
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

/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "stm32h7xx_it.h"
/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN TD */

/* USER CODE END TD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/* External variables --------------------------------------------------------*/
extern UART_HandleTypeDef huart4;
extern UART_HandleTypeDef huart5;
extern UART_HandleTypeDef huart8;
extern UART_HandleTypeDef huart1;
extern UART_HandleTypeDef huart2;
extern ETH_HandleTypeDef heth;
extern TIM_HandleTypeDef htim17;

/* USER CODE BEGIN EV */

/* USER CODE END EV */

/******************************************************************************/
/*           Cortex Processor Interruption and Exception Handlers          */
/******************************************************************************/
/**
  * @brief This function handles Non maskable interrupt.
  */
void NMI_Handler(void)
{
  /* USER CODE BEGIN NonMaskableInt_IRQn 0 */

  /* USER CODE END NonMaskableInt_IRQn 0 */
  /* USER CODE BEGIN NonMaskableInt_IRQn 1 */
  while (1)
  {
  }
  /* USER CODE END NonMaskableInt_IRQn 1 */
}

/**
  * @brief This function handles Hard fault interrupt.
  */
void HardFault_Handler(void)
{
  /* USER CODE BEGIN HardFault_IRQn 0 */
	reboot_device_func();
  /* USER CODE END HardFault_IRQn 0 */
  while (1)
  {
    /* USER CODE BEGIN W1_HardFault_IRQn 0 */
    /* USER CODE END W1_HardFault_IRQn 0 */
  }
}

/**
  * @brief This function handles Memory management fault.
  */
void MemManage_Handler(void)
{
  /* USER CODE BEGIN MemoryManagement_IRQn 0 */

  /* USER CODE END MemoryManagement_IRQn 0 */
  while (1)
  {
    /* USER CODE BEGIN W1_MemoryManagement_IRQn 0 */
    /* USER CODE END W1_MemoryManagement_IRQn 0 */
  }
}

/**
  * @brief This function handles Pre-fetch fault, memory access fault.
  */
void BusFault_Handler(void)
{
  /* USER CODE BEGIN BusFault_IRQn 0 */

  /* USER CODE END BusFault_IRQn 0 */
  while (1)
  {
    /* USER CODE BEGIN W1_BusFault_IRQn 0 */
    /* USER CODE END W1_BusFault_IRQn 0 */
  }
}

/**
  * @brief This function handles Undefined instruction or illegal state.
  */
void UsageFault_Handler(void)
{
  /* USER CODE BEGIN UsageFault_IRQn 0 */

  /* USER CODE END UsageFault_IRQn 0 */
  while (1)
  {
    /* USER CODE BEGIN W1_UsageFault_IRQn 0 */
    /* USER CODE END W1_UsageFault_IRQn 0 */
  }
}

/**
  * @brief This function handles Debug monitor.
  */
void DebugMon_Handler(void)
{
  /* USER CODE BEGIN DebugMonitor_IRQn 0 */

  /* USER CODE END DebugMonitor_IRQn 0 */
  /* USER CODE BEGIN DebugMonitor_IRQn 1 */

  /* USER CODE END DebugMonitor_IRQn 1 */
}

/******************************************************************************/
/* STM32H7xx Peripheral Interrupt Handlers                                    */
/* Add here the Interrupt Handlers for the used peripherals.                  */
/* For the available peripheral interrupt handler names,                      */
/* please refer to the startup file (startup_stm32h7xx.s).                    */
/******************************************************************************/

/**
  * @brief This function handles USART1 global interrupt.
  */
void USART1_IRQHandler(void)
{
  /* USER CODE BEGIN USART1_IRQn 0 */
  BaseType_t xHigherPriorityTaskWoken = pdFALSE;
  /* USER CODE END USART1_IRQn 0 */
  HAL_UART_IRQHandler(&huart1);
  /* USER CODE BEGIN USART1_IRQn 1 */
  if(huart1.ErrorCode == HAL_UART_ERROR_RTO)
  {
	  if(beforeRTOS==1)
	  {
		  // STNo:2
		if((ModbusH[COM_RS232_1].u8RxBuffer[0]=='S')&&(ModbusH[COM_RS232_1].u8RxBuffer[1]=='T')&&(ModbusH[COM_RS232_1].u8RxBuffer[2]=='N')&&(ModbusH[COM_RS232_1].u8RxBuffer[3]=='o')&&(ModbusH[COM_RS232_1].u8RxBuffer[4]==':'))
		{
			SlotNo_RS232_1=atoi_new((const char*)&ModbusH[COM_RS232_1].u8RxBuffer[5],strlen((const char*)ModbusH[COM_RS232_1].u8RxBuffer)-5);
		}
	  }
	  else
	  {
		  vTaskNotifyGiveFromISR( COM_PORT_RS232_1_TaskHandle, &xHigherPriorityTaskWoken );
	  }
  }
  HAL_UART_Receive_IT(&huart1, &ModbusH[COM_RS232_1].u8RxBuffer[0], sizeof(ModbusH[COM_RS232_1].u8RxBuffer));
  portYIELD_FROM_ISR( xHigherPriorityTaskWoken );
  /* USER CODE END USART1_IRQn 1 */
}

/**
  * @brief This function handles USART2 global interrupt.
  */
void USART2_IRQHandler(void)
{
  /* USER CODE BEGIN USART2_IRQn 0 */
  BaseType_t xHigherPriorityTaskWoken = pdFALSE;
  /* USER CODE END USART2_IRQn 0 */
  HAL_UART_IRQHandler(&huart2);
  /* USER CODE BEGIN USART2_IRQn 1 */
  if(huart2.ErrorCode == HAL_UART_ERROR_RTO)
  {
	  //COM_RS485_1_RX = 1 ;
	  vTaskNotifyGiveFromISR( COM_PORT_RS485_1_TaskHandle, &xHigherPriorityTaskWoken );
  }
  HAL_UART_Receive_IT(&huart2, &ModbusH[COM_RS485_1].u8RxBuffer[0], sizeof(ModbusH[COM_RS485_1].u8RxBuffer));
  portYIELD_FROM_ISR( xHigherPriorityTaskWoken );
  /* USER CODE END USART2_IRQn 1 */
}

/**
  * @brief This function handles UART4 global interrupt.
  */

uint16_t maulin_RxXferSize=0,maulin_RxXferCount=0,maulin_NbRxDataToProcess=0;
uint8_t maulin_halftx=0,maulin_fulltx=0,maulin_ideal;
uint16_t cnt = 0;
void UART4_IRQHandler(void)
{
  /* USER CODE BEGIN UART4_IRQn 0 */
	//BaseType_t xHigherPriorityTaskWoken = pdFALSE;
  /* USER CODE END UART4_IRQn 0 */

  //static uint8_t maulin_ideal = 0; // to count the number of idle interrupts
  //static uint8_t maulin_halftx = 0, maulin_fulltx = 0;
  //static uint16_t maulin_RxXferSize = 0, maulin_RxXferCount = 0, maulin_NbRxDataToProcess = 0;
	HAL_UART_IRQHandler(&huart4);
  /* USER CODE BEGIN UART4_IRQn 1 */
    if(huart4.ErrorCode == HAL_UART_ERROR_RTO)
    {
    	//maulin_RxXferSize=huart4.RxXferSize;               /*!< UART Rx Transfer size              */
    	//maulin_RxXferCount=huart4.RxXferCount;              /*!< UART Rx Transfer Counter           */
    	//maulin_NbRxDataToProcess=huart4.NbRxDataToProcess;
    	maulin_ideal++;
    	EC200U_dataSendToRxRingFiller(0);
    	//COM_RS232_1_RX = 1 ;
    	//vTaskNotifyGiveFromISR( EC200U_RxRingFiller_TaskHandle, &xHigherPriorityTaskWoken );
    }

    HAL_UART_Receive_IT(&huart4, &EC200U_RX_Buff[0], sizeof(EC200U_RX_Buff));
  /*  for(uint8_t rec=0; rec < sizeof(EC200U_RX_Buff); rec++)
	{

		EC200U_RX_Buff_SD[cnt] = EC200U_RX_Buff[rec];
		cnt++;
		if (cnt>=512) {
			cnt = 0;} // reset rec if it exceeds the buffer size
	}*/
    //HAL_UART_Receive_IT(&huart4, &EC200U_RX_Buff_SD[0], sizeof(EC200U_RX_Buff_SD));

    //portYIELD_FROM_ISR( xHigherPriorityTaskWoken );
    /* USER CODE END UART4_IRQn 1 */
}

//void UART4_IRQHandler(void)
//{
//  /* USER CODE BEGIN UART4_IRQn 0 */
//	//BaseType_t xHigherPriorityTaskWoken = pdFALSE;
//  /* USER CODE END UART4_IRQn 0 */
//  HAL_UART_IRQHandler(&huart4);
//  /* USER CODE BEGIN UART4_IRQn 1 */
//	if(__HAL_UART_GET_IT(&huart4, UART_IT_IDLE)&&__HAL_UART_GET_IT(&huart4, UART_IT_RXNE))
//	{
//		__HAL_UART_DISABLE_IT(&huart4, UART_IT_IDLE);
//		__HAL_UART_CLEAR_IT(&huart4, UART_IT_IDLE);
//		__HAL_UART_CLEAR_IT(&huart4, UART_IT_RXNE);
//		maulin_ideal++;
//	}
//	else if(__HAL_UART_GET_IT(&huart4, UART_IT_RXNE))
//	{
//		__HAL_UART_ENABLE_IT(&huart4, UART_IT_IDLE);
//	}
//	//HAL_UART_IRQHandler(&huart4);
//    HAL_UART_Receive_IT(&huart4, &EC200U_RX_Buff, sizeof(EC200U_RX_Buff));
//    //portYIELD_FROM_ISR( xHigherPriorityTaskWoken );
//    /* USER CODE END UART4_IRQn 1 */
//}

//void UART4_IRQHandler(void)
//{
//    //void* d = (void *)1;
//
//    /* Check for IDLE line interrupt */
//    if (LL_USART_IsEnabledIT_IDLE(USART2) && LL_USART_IsActiveFlag_IDLE(USART2))
//    {
//        LL_USART_ClearFlag_IDLE(USART2);        /* Clear IDLE line flag */
//        maulin_ideal++;
//        //osMessageQueuePut(usart_rx_dma_queue_id, &d, 0, 0);  /* Write data to queue. Do not use wait function! */
//    }
//    HAL_UART_IRQHandler(&huart4);
//    HAL_UART_Receive_IT(&huart4, &EC200U_RX_Buff, sizeof(EC200U_RX_Buff));
//    /* Implement other events when needed */
//}
/**
  * @brief This function handles UART5 global interrupt.
  */
void UART5_IRQHandler(void)
{
  /* USER CODE BEGIN UART5_IRQn 0 */
  BaseType_t xHigherPriorityTaskWoken = pdFALSE;
  /* USER CODE END UART5_IRQn 0 */
  HAL_UART_IRQHandler(&huart5);
  /* USER CODE BEGIN UART5_IRQn 1 */
  if(huart5.ErrorCode == HAL_UART_ERROR_RTO)
  {
	  //COM_RS485_2_RX = 1 ;
	  vTaskNotifyGiveFromISR( COM_PORT_RS485_2_TaskHandle, &xHigherPriorityTaskWoken );
  }
  HAL_UART_Receive_IT(&huart5, &ModbusH[COM_RS485_2].u8RxBuffer[0], sizeof(ModbusH[COM_RS485_2].u8RxBuffer));
  portYIELD_FROM_ISR( xHigherPriorityTaskWoken );
  /* USER CODE END UART5_IRQn 1 */
}

/**
  * @brief This function handles UART8 global interrupt.
  */
void UART8_IRQHandler(void)
{
  /* USER CODE BEGIN UART8_IRQn 0 */
  BaseType_t xHigherPriorityTaskWoken = pdFALSE;
  /* USER CODE END UART8_IRQn 0 */
  HAL_UART_IRQHandler(&huart8);
  /* USER CODE BEGIN UART8_IRQn 1 */
  if(huart8.ErrorCode == HAL_UART_ERROR_RTO)
  {
	  if(beforeRTOS==1)
	  {
		if((ModbusH[COM_RS232_2].u8RxBuffer[0]=='S')&&(ModbusH[COM_RS232_2].u8RxBuffer[1]=='T')&&(ModbusH[COM_RS232_2].u8RxBuffer[2]=='N')&&(ModbusH[COM_RS232_2].u8RxBuffer[3]=='o')&&(ModbusH[COM_RS232_2].u8RxBuffer[4]==':'))
		{
			SlotNo_RS232_2=atoi_new((const char*)&ModbusH[COM_RS232_2].u8RxBuffer[5],strlen((const char*)ModbusH[COM_RS232_2].u8RxBuffer)-5);
		}
	  }
	  else
	  {
		  vTaskNotifyGiveFromISR( COM_PORT_RS232_2_TaskHandle, &xHigherPriorityTaskWoken );
	  }
  }
  HAL_UART_Receive_IT(&huart8, &ModbusH[COM_RS232_2].u8RxBuffer[0], sizeof(ModbusH[COM_RS232_2].u8RxBuffer));
  portYIELD_FROM_ISR( xHigherPriorityTaskWoken );
  /* USER CODE END UART8_IRQn 1 */
}

/**
  * @brief This function handles Ethernet global interrupt.
  */
void ETH_IRQHandler(void)
{
  /* USER CODE BEGIN ETH_IRQn 0 */

  /* USER CODE END ETH_IRQn 0 */
  HAL_ETH_IRQHandler(&heth);
  /* USER CODE BEGIN ETH_IRQn 1 */

  /* USER CODE END ETH_IRQn 1 */
}

/**
  * @brief This function handles TIM17 global interrupt.
  */
void TIM17_IRQHandler(void)
{
  /* USER CODE BEGIN TIM17_IRQn 0 */

  /* USER CODE END TIM17_IRQn 0 */
  HAL_TIM_IRQHandler(&htim17);
  /* USER CODE BEGIN TIM17_IRQn 1 */

  /* USER CODE END TIM17_IRQn 1 */
}

/* USER CODE BEGIN 1 */

void HAL_UART_RxHalfCpltCallback(UART_HandleTypeDef *huart)
{
	if(huart->Instance==UART4)
	{
		maulin_halftx++;
		EC200U_dataSendToRxRingFiller(1);
	}
}

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	if(huart->Instance==UART4)
	{
		maulin_fulltx++;
		EC200U_dataSendToRxRingFiller(2);
	}
}


/* USER CODE END 1 */
