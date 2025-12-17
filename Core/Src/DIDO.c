/*
 * DIDO.c
 *
 *  Created on: Dec 28, 2022
 *      Author: SanketP
 */

#include "main.h"

osThreadId DIDO_TaskHandle;
unsigned char bit_status[16]={0};
float DO_Final_value[MAX_DO_CHANNEL];
float DI_Final_value[MAX_DI_CHANNEL];
unsigned char  DO_KEY_Array[32];
unsigned char Set_to_switch,BLE_led_status,BLE_led_status1,GPS_led_status,GPS_led_status1;
int count_DO;

/**************************************************************************//**
 * Function name 	: DO_DI_start
 * arguments		: 1)
 * return 		 	: no return type
 * Note				: #
 *****************************************************************************/

void DIDO_start()
{
	osThreadDef(DIDOTask, StartDIDOTask, osPriorityNormal, 0, 512*8); //512
	DIDO_TaskHandle = osThreadCreate(osThread(DIDOTask), NULL);
}

/**************************************************************************//**
 * Function name 	: StartDIDOTask
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/

void StartDIDOTask(void const * argument)
{
	for(;;)
	{
		//count_DO++;
		count_DO = 0;
		flag_flashUpdateEPROM_PCBPLC_GENERAL_REG_WaitCounter++;
		//HAL_IWDG_Refresh(&hiwdg1);
		#ifdef WATCH_DOG_ENABLE //MAU_EXCEPTION
			HAL_IWDG_Refresh(&hiwdg1);
		#endif

		//if(count_DO < 3600) // External Watch dog  //(ProTest_Request) & (0x1<<4)
		if((proTestRequest) & (0x1<<PRODUCTION_TEST_BIT_WATCHDOG))
		{

		}
		else
		{
			HAL_GPIO_TogglePin(Watchdog_GPIO_Port, Watchdog_Pin);
		}

		if(Pro_Application_flag == 1)
		{
			pro_checkDIDOState();
		}
		else
		{
			Status_led_BLE_GPS();
		}

		ScanDI();



		if(flag_flashUpdateEPROM_General == 1)
		{
			flag_flashUpdateEPROM_General_WaitCounter--;
			if(flag_flashUpdateEPROM_General_WaitCounter == 0)
			{
				flag_flashUpdateEPROM_General = 0;
				if(xSemaphoreTake(sendExternalFlashSemaphore, 1000) == pdTRUE )
				{
					ExtFlash_update_EPROM_General();
					xSemaphoreGive(sendExternalFlashSemaphore);
				}
				else
				{
					flag_flashUpdateEPROM_General = 1;
					flag_flashUpdateEPROM_General_WaitCounter = 1;
				}
			}

		}

		if(flag_flashUpdateEPROM_AI_Calibration == 1)
		{
			flag_flashUpdateEPROM_AI_Calibration_WaitCounter--;
			if(flag_flashUpdateEPROM_AI_Calibration_WaitCounter == 0)
			{
				flag_flashUpdateEPROM_AI_Calibration = 0;
				if(xSemaphoreTake(sendExternalFlashSemaphore, 1000) == pdTRUE )
				{
					ExtFlash_update_EPROM_AI_Calibration();
					xSemaphoreGive(sendExternalFlashSemaphore);
				}
				else
				{
					flag_flashUpdateEPROM_AI_Calibration = 1;
					flag_flashUpdateEPROM_AI_Calibration_WaitCounter = 1;
				}
			}

		}

		if(flag_flashUpdateEPROM_Schedule == 1)
		{
			flag_flashUpdateEPROM_Schedule_WaitCounter--;
			if(flag_flashUpdateEPROM_Schedule_WaitCounter == 0)
			{
				flag_flashUpdateEPROM_Schedule = 0;
				if(xSemaphoreTake(sendExternalFlashSemaphore, 1000) == pdTRUE )
				{
					ExtFlash_update_EPROM_Schedule();
					xSemaphoreGive(sendExternalFlashSemaphore);
				}
				else
				{
					flag_flashUpdateEPROM_Schedule = 1;
					flag_flashUpdateEPROM_Schedule_WaitCounter = 1;
				}
			}

		}

		if(flag_flashUpdateEPROM_Modbus_Quary_Detail == 1)
		{
			flag_flashUpdateEPROM_Modbus_Quary_Detail_WaitCounter--;
			if(flag_flashUpdateEPROM_Modbus_Quary_Detail_WaitCounter == 0)
			{
				flag_flashUpdateEPROM_Modbus_Quary_Detail = 0;
				if(xSemaphoreTake(sendExternalFlashSemaphore, 1000) == pdTRUE )
				{
					ExtFlash_update_EPROM_Modbus_Quary_Detail();
					xSemaphoreGive(sendExternalFlashSemaphore);
				}
				else
				{
					flag_flashUpdateEPROM_Modbus_Quary_Detail = 1;
					flag_flashUpdateEPROM_Modbus_Quary_Detail_WaitCounter = 1;
				}
			}
		}

		if(flag_flashSaveRecipe == 1)
		{
			flag_flashSaveRecipe_WaitCounter--;
			if(flag_flashSaveRecipe_WaitCounter==0)
			{
				flag_flashSaveRecipe = 0;
		        if(xSemaphoreTake(sendExternalFlashSemaphore, 1000) == pdTRUE )
				{
		        	WriteModifiedRecipeFile(MODIFIED_RECIPE_FILE_PATH);
					xSemaphoreGive(sendExternalFlashSemaphore);
				}
		        else
		        {
		        	flag_flashSaveRecipe = 1;
		        	flag_flashSaveRecipe_WaitCounter = 1;
		        }
			}
		}

		if(flag_flashUpdateEPROM_PCBPLC_GENERAL_REG_WaitCounter == 300)
		{
			flag_flashUpdateEPROM_PCBPLC_GENERAL_REG_WaitCounter = 0;
			if(xSemaphoreTake(sendExternalFlashSemaphore, 1000) == pdTRUE )
			{
				for(int i=0;i<MAX_GENERAL_AI;i++)
				{
					EPROM_PCBPLC_General_Reg.General_Reg[i]=gFinalAnaValF[GENERAL_PURPOSE_AI_gFinalAnaValF+i];
				}
				ExtFlash_update_EPROM_PCBPLC_GENERAL_REG();
				xSemaphoreGive(sendExternalFlashSemaphore);
			}
			else
			{
				flag_flashUpdateEPROM_PCBPLC_GENERAL_REG_WaitCounter = 299;
			}
		}
		osDelay(1000);
#if 0
		if(count_DO%60==0)
		{
			if(Set_to_switch)
			{
				for(int i=1;i<9;i++)
				{
					DO_On_Off(SET, i);
					DO_Final_value[i-1]=1;
				}
				Set_to_switch=0;
				HAL_GPIO_WritePin(LED1_GPIO_Port, LED1_Pin, SET);
				HAL_GPIO_WritePin(LED2_GPIO_Port, LED2_Pin, SET);
				HAL_GPIO_WritePin(LED3_GPIO_Port, LED3_Pin, SET);
				HAL_GPIO_WritePin(LED4_GPIO_Port, LED4_Pin, SET);
			}
			else
			{
				for(int i=1;i<9;i++)
				{
					DO_On_Off(RESET, i);
					DO_Final_value[i-1]=0;
				}
				Set_to_switch=1;
				HAL_GPIO_WritePin(LED1_GPIO_Port, LED1_Pin, RESET);
				HAL_GPIO_WritePin(LED2_GPIO_Port, LED2_Pin, RESET);
				HAL_GPIO_WritePin(LED3_GPIO_Port, LED3_Pin, RESET);
				HAL_GPIO_WritePin(LED4_GPIO_Port, LED4_Pin, RESET);
			}
		}
		osDelay(1000);
		ScanDI();
		count_DO++;

#endif
	}

}

void pro_checkDIDOState()
{
	unsigned char i,pro_DI_State_off[16],pro_DI_State_on[16];

	if(pro_DO_DI_TestFinish == 0)
	{
		for(unsigned char i=1;i<=8;i++)
		{
			DoTurnOn(i); // it will make pin low
		}
		osDelay(3000);
		ScanDI();
		for(i=0;i<16;i++)
		{
			pro_DI_State_off[i]=DI_Final_value[i];
		}
		for(i=1;i<=8;i++)
		{
			DoTurnOff(i); // it will make pin high
		}
		osDelay(3000);
		ScanDI();
		for(i=0;i<16;i++)
		{
			pro_DI_State_on[i]=DI_Final_value[i];
		}

		for(i=0;i<8;i++)
		{
			if(((pro_DI_State_off[i] == 0)&&(pro_DI_State_on[i] == 1))||((pro_DI_State_off[i+8] == 0)&&(pro_DI_State_on[i+8] == 1)))
			{
				pro_DO_State[i] = 1;
				if((pro_DI_State_off[i] == 0)&&(pro_DI_State_on[i] == 1))
				{
					pro_DI_State[i] = 1;
				}
				else
				{
					pro_DI_State[i] = 0;
				}

				if((pro_DI_State_off[i+8] == 0)&&(pro_DI_State_on[i+8] == 1))
				{
					pro_DI_State[i+8] = 1;
				}
				else
				{
					pro_DI_State[i+8] = 0;
				}
			}
			else
			{
				pro_DO_State[i] = 0;
				pro_DI_State[i] = 0;
				pro_DI_State[i+8] = 0;
			}
			pro_DO_DI_TestFinish = 1;
		}
	}
	else
	{
		if(HAL_GPIO_ReadPin(Fascia_GPIO_Port, Fascia_Pin))
		{
			HAL_GPIO_WritePin(GPS_LED1_GPIO_Port, GPS_LED1_Pin, RESET);
			HAL_GPIO_WritePin(BLE_LED2_GPIO_Port, BLE_LED2_Pin, RESET);
			HAL_GPIO_WritePin(LED3_GPIO_Port, LED3_Pin, RESET);
			HAL_GPIO_WritePin(LED4_GPIO_Port, LED4_Pin, RESET);
			for(i=1;i<=8;i++)
			{
				DoTurnOff(i); // it will make pin high
			}
		}
		else
		{
			HAL_GPIO_WritePin(GPS_LED1_GPIO_Port, GPS_LED1_Pin, SET);
			HAL_GPIO_WritePin(BLE_LED2_GPIO_Port, BLE_LED2_Pin, SET);
			HAL_GPIO_WritePin(LED3_GPIO_Port, LED3_Pin, SET);
			HAL_GPIO_WritePin(LED4_GPIO_Port, LED4_Pin, SET);
			for(i=1;i<=8;i++)
			{
				DoTurnOn(i); // it will make pin low
			}
		}
	}
}

/***************************************************************
Function Name : DO 											   *
Inputs:			OnBoard , TurnOn/Off , BitNumber)	   *
OutPuts:		It Alter a Bit on specified DO				   *
****************************************************************/
void DO_On_Off(short State,short BitNumber)
{
	if(State==SET)
	{
		DoTurnOn(BitNumber);
	}
	else if(State==RESET)
	{
		DoTurnOff(BitNumber);
	}
	else
	{
	}
}

/***************************************************************
This Function SET a bit on  DO(8-Bit) for a                *
															   *						   *															   *
Input:	Bit no												   *
****************************************************************/
void DoTurnOn(unsigned short bit_no)
{
	switch(bit_no)
	{
		case 1:
				HAL_GPIO_WritePin(DO1_GPIO_Port, DO1_Pin, SET);
				break;
		case 2:
				HAL_GPIO_WritePin(DO2_GPIO_Port, DO2_Pin, SET);
				break;
		case 3:
				HAL_GPIO_WritePin(DO3_GPIO_Port, DO3_Pin, SET);
				break;
		case 4:
				HAL_GPIO_WritePin(DO4_GPIO_Port, DO4_Pin, SET);
				break;
		case 5:
				HAL_GPIO_WritePin(DO5_GPIO_Port, DO5_Pin, SET);
				break;
		case 6:
				HAL_GPIO_WritePin(DO6_GPIO_Port, DO6_Pin, SET);
				break;
		case 7:
				HAL_GPIO_WritePin(DO7_GPIO_Port, DO7_Pin, SET);
				break;
		case 8:
				HAL_GPIO_WritePin(DO8_GPIO_Port, DO8_Pin, SET);
				break;
	}
}

/***************************************************************
This Function Re-SET a bit on EXT DO(8-Bit) for a             *
															   *
Input:	Bit no												   *
****************************************************************/
void DoTurnOff(unsigned short bit_no)
{
	switch(bit_no)
	{
		case 1:
				HAL_GPIO_WritePin(DO1_GPIO_Port, DO1_Pin, RESET);
				break;
		case 2:
				HAL_GPIO_WritePin(DO2_GPIO_Port, DO2_Pin, RESET);
				break;
		case 3:
				HAL_GPIO_WritePin(DO3_GPIO_Port, DO3_Pin, RESET);
				break;
		case 4:
				HAL_GPIO_WritePin(DO4_GPIO_Port, DO4_Pin, RESET);
				break;
		case 5:
				HAL_GPIO_WritePin(DO5_GPIO_Port, DO5_Pin, RESET);
				break;
		case 6:
				HAL_GPIO_WritePin(DO6_GPIO_Port, DO6_Pin, RESET);
				break;
		case 7:
				HAL_GPIO_WritePin(DO7_GPIO_Port, DO7_Pin, RESET);
				break;
		case 8:
				HAL_GPIO_WritePin(DO8_GPIO_Port, DO8_Pin, RESET);
				break;
	}
}
/***************************************************************
This Function Scans(Read) On Board DI for all DI   *
									   *
															   *
Input:	void											   *
Return	void									   *
****************************************************************/


void ScanDI(void)
{
	if(HAL_GPIO_ReadPin(DI1_GPIO_Port, DI1_Pin))
	{
		DI_Final_value[0] = 1;
	}
	else
	{
		DI_Final_value[0] = 0;
	}

	if(HAL_GPIO_ReadPin(DI2_GPIO_Port, DI2_Pin))
	{
		DI_Final_value[1] = 1;
	}
	else
	{
		DI_Final_value[1] = 0;
	}

	if(HAL_GPIO_ReadPin(DI3_GPIO_Port, DI3_Pin))
	{
		DI_Final_value[2] = 1;
	}
	else
	{
		DI_Final_value[2] = 0;
	}

	if(HAL_GPIO_ReadPin(DI4_GPIO_Port, DI4_Pin))
	{
		DI_Final_value[3] = 1;
	}
	else
	{
		DI_Final_value[3] = 0;
	}

	if(HAL_GPIO_ReadPin(DI5_GPIO_Port, DI5_Pin))
	{
		DI_Final_value[4] = 1;
	}
	else
	{
		DI_Final_value[4] = 0;
	}

	if(HAL_GPIO_ReadPin(DI6_GPIO_Port, DI6_Pin))
	{
		DI_Final_value[5] = 1;
	}
	else
	{
		DI_Final_value[5] = 0;
	}

	if(HAL_GPIO_ReadPin(DI7_GPIO_Port, DI7_Pin))
	{
		DI_Final_value[6] = 1;
	}
	else
	{
		DI_Final_value[6] = 0;
	}

	if(HAL_GPIO_ReadPin(DI8_GPIO_Port, DI8_Pin))
	{
		DI_Final_value[7] = 1;
	}
	else
	{
		DI_Final_value[7] = 0;
	}

	if(HAL_GPIO_ReadPin(DI9_GPIO_Port, DI9_Pin))
	{
		DI_Final_value[8] = 1;
	}
	else
	{
		DI_Final_value[8] = 0;
	}

	if(HAL_GPIO_ReadPin(DI10_GPIO_Port, DI10_Pin))
	{
		DI_Final_value[9] = 1;
	}
	else
	{
		DI_Final_value[9] = 0;
	}

	if(HAL_GPIO_ReadPin(DI11_GPIO_Port, DI11_Pin))
	{
		DI_Final_value[10] = 1;
	}
	else
	{
		DI_Final_value[10] = 0;
	}

	if(HAL_GPIO_ReadPin(DI12_GPIO_Port, DI12_Pin))
	{
		DI_Final_value[11] = 1;
	}
	else
	{
		DI_Final_value[11] = 0;
	}

	if(HAL_GPIO_ReadPin(DI13_GPIO_Port, DI13_Pin))
	{
		DI_Final_value[12] = 1;
	}
	else
	{
		DI_Final_value[12] = 0;
	}

	if(HAL_GPIO_ReadPin(DI14_GPIO_Port, DI14_Pin))
	{
		DI_Final_value[13] = 1;
	}
	else
	{
		DI_Final_value[13] = 0;
	}

	if(HAL_GPIO_ReadPin(DI15_GPIO_Port, DI15_Pin))
	{
		DI_Final_value[14] = 1;
	}
	else
	{
		DI_Final_value[14] = 0;
	}

	if(HAL_GPIO_ReadPin(DI16_GPIO_Port, DI16_Pin))
	{
		DI_Final_value[15] = 1;
	}
	else
	{
		DI_Final_value[15] = 0;
	}

//	switch(bit_no)
//	{
//		case 1:
//			bit_status = HAL_GPIO_ReadPin(DI1_GPIO_Port, DI1_Pin);
//			break;
//		case 2:
//			bit_status = HAL_GPIO_ReadPin(DI2_GPIO_Port, DI2_Pin);
//			break;
//		case 3:
//			bit_status = HAL_GPIO_ReadPin(DI3_GPIO_Port, DI3_Pin);
//			break;
//		case 4:
//			bit_status = HAL_GPIO_ReadPin(DI4_GPIO_Port, DI4_Pin);
//			break;
//		case 5:
//			bit_status = HAL_GPIO_ReadPin(DI5_GPIO_Port, DI5_Pin);
//			break;
//		case 6:
//			bit_status = HAL_GPIO_ReadPin(DI6_GPIO_Port, DI6_Pin);
//			break;
//		case 7:
//			bit_status = HAL_GPIO_ReadPin(DI7_GPIO_Port, DI7_Pin);
//			break;
//		case 8:
//			bit_status = HAL_GPIO_ReadPin(DI8_GPIO_Port, DI8_Pin);
//			break;
//		case 9:
//			bit_status = HAL_GPIO_ReadPin(DI9_GPIO_Port, DI9_Pin);
//			break;
//		case 10:
//			bit_status = HAL_GPIO_ReadPin(DI10_GPIO_Port, DI10_Pin);
//			break;
//		case 11:
//			bit_status = HAL_GPIO_ReadPin(DI11_GPIO_Port, DI11_Pin);
//			break;
//		case 12:
//			bit_status = HAL_GPIO_ReadPin(DI12_GPIO_Port, DI12_Pin);
//			break;
//		case 13:
//			bit_status = HAL_GPIO_ReadPin(DI13_GPIO_Port, DI13_Pin);
//			break;
//		case 14:
//			bit_status = HAL_GPIO_ReadPin(DI14_GPIO_Port, DI14_Pin);
//			break;
//		case 15:
//			bit_status = HAL_GPIO_ReadPin(DI15_GPIO_Port, DI15_Pin);
//			break;
//		case 16:
//			bit_status = HAL_GPIO_ReadPin(DI16_GPIO_Port, DI16_Pin);
//			break;
//	}
//	return bit_status;
}


void Status_led_BLE_GPS(void)
{
	if(ble.powerStauts)
	{
		if(ble.connectionStatus)
		{
			if(BLE_led_status1 < 5)
			{
				HAL_GPIO_WritePin(BLE_LED2_GPIO_Port, BLE_LED2_Pin, GPIO_PIN_RESET);
			}
			else if(BLE_led_status1 == 5)
			{
				HAL_GPIO_WritePin(BLE_LED2_GPIO_Port, BLE_LED2_Pin, GPIO_PIN_SET);
				BLE_led_status1=0;
			}
			BLE_led_status1++;
		}
		else
		{

			if(BLE_led_status)
			{
				HAL_GPIO_WritePin(BLE_LED2_GPIO_Port, BLE_LED2_Pin, GPIO_PIN_RESET);
				BLE_led_status=0;
			}
			else
			{
				HAL_GPIO_WritePin(BLE_LED2_GPIO_Port, BLE_LED2_Pin, GPIO_PIN_SET);
				BLE_led_status=1;
			}
		}
	}
	else
	{
		HAL_GPIO_WritePin(BLE_LED2_GPIO_Port, BLE_LED2_Pin, GPIO_PIN_RESET);
	}

	if(BLE_led_status1 > 5)
	{
		BLE_led_status1 = 0;
	}

	if(gps.GNSS_state)
	{
		if(gps.fix)
		{
			if(GPS_led_status)
			{
				HAL_GPIO_WritePin(GPS_LED1_GPIO_Port, GPS_LED1_Pin, GPIO_PIN_RESET);
				GPS_led_status=0;
			}
			else
			{
				HAL_GPIO_WritePin(GPS_LED1_GPIO_Port, GPS_LED1_Pin, GPIO_PIN_SET);
				GPS_led_status=1;
			}
		}
		else
		{
			if(GPS_led_status1 < 5)
			{
				HAL_GPIO_WritePin(GPS_LED1_GPIO_Port, GPS_LED1_Pin, GPIO_PIN_RESET);
			}
			else if(GPS_led_status1 == 5)
			{
				HAL_GPIO_WritePin(GPS_LED1_GPIO_Port, GPS_LED1_Pin, GPIO_PIN_SET);
				GPS_led_status1=0;
			}
			GPS_led_status1++;
		}
	}
	else
	{
		HAL_GPIO_WritePin(GPS_LED1_GPIO_Port, GPS_LED1_Pin, GPIO_PIN_RESET);
	}

	if(GPS_led_status1 > 5)
	{
		GPS_led_status1 = 0;
	}
}
