/*
 * ADC.c
 *
 *  Created on: Sep 28, 2022
 *      Author: maulin
 */


/**************************************************************************//**
 * Includes
 *****************************************************************************/

#include "main.h"

/**************************************************************************//**
 * Variable
 *****************************************************************************/

osThreadId ADC_TaskHandle;

uint8_t print[1000];
uint32_t ADC_VAL_RAW[MAX_AI_CHANNEL],count_ADC=0;
float ADC_VAL_float[MAX_AI_CHANNEL];
float AO_VAL_float[MAX_AI_CHANNEL];
float AI_mA_VAL_float[MAX_AI_CHANNEL];
float AI_Final_value[MAX_AI_CHANNEL];
//struct Save_Para EPROM;
int status,status1,status2,status3,status4,status5,status6,status7,status8,status9,status10,status11,status12,status13,status14,status15,status16;

/**************************************************************************//**
 * Function name 	: MX_ADC1_Init
 * arguments		: 1)
 * return 		 	: no return type
 * Note				: # ADC1 Initialization Function
 *****************************************************************************/

void MX_ADC1_Init(void)
{
	ADC_MultiModeTypeDef multimode = {0};

	/** Common config */

	hadc1.Instance = ADC1;
	hadc1.Init.ClockPrescaler = ADC_CLOCK_SYNC_PCLK_DIV4;
	hadc1.Init.Resolution = ADC_RESOLUTION_16B;
	hadc1.Init.ScanConvMode = ADC_SCAN_DISABLE;
	hadc1.Init.EOCSelection = ADC_EOC_SINGLE_CONV;
	hadc1.Init.LowPowerAutoWait = DISABLE;
	hadc1.Init.ContinuousConvMode = DISABLE;
	hadc1.Init.NbrOfConversion = 1;
	hadc1.Init.DiscontinuousConvMode = ENABLE;
	hadc1.Init.NbrOfDiscConversion = 1;
	hadc1.Init.ExternalTrigConv = ADC_SOFTWARE_START;
	hadc1.Init.ExternalTrigConvEdge = ADC_EXTERNALTRIGCONVEDGE_NONE;
	hadc1.Init.ConversionDataManagement = ADC_CONVERSIONDATA_DR;
	hadc1.Init.Overrun = ADC_OVR_DATA_PRESERVED;
	hadc1.Init.LeftBitShift = ADC_LEFTBITSHIFT_NONE;
	hadc1.Init.OversamplingMode = ENABLE;
	hadc1.Init.Oversampling.Ratio = 1024;
	hadc1.Init.Oversampling.RightBitShift = ADC_RIGHTBITSHIFT_10;
	hadc1.Init.Oversampling.TriggeredMode = ADC_TRIGGEREDMODE_SINGLE_TRIGGER;
	hadc1.Init.Oversampling.OversamplingStopReset = ADC_REGOVERSAMPLING_CONTINUED_MODE;
	if (HAL_ADC_Init(&hadc1) != HAL_OK)
	{
		Error_Handler();
	}

	multimode.Mode = ADC_MODE_INDEPENDENT;
	if (HAL_ADCEx_MultiModeConfigChannel(&hadc1, &multimode) != HAL_OK)
	{
		Error_Handler();
	}
}

/**************************************************************************//**
 * Function name 	: ADC_start
 * arguments		: 1)
 * return 		 	: no return type
 * Note				: #
 *****************************************************************************/

void ADC_start()
{
	osThreadDef(ADCTask, StartADCTask, osPriorityNormal, 0, 512); //512
	ADC_TaskHandle = osThreadCreate(osThread(ADCTask), NULL);
}

/**************************************************************************//**
 * Function name 	: StartADCTask
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/

void StartADCTask(void const * argument)
{
	//ADC1_calibration();
	//float Ana_value = 0;
	//while(HAL_GPIO_ReadPin(Fascia_GPIO_Port, Fascia_Pin))
//	for(int i=0;i<MAX_AI_CHANNEL;i++)
//	{
//		EPROM.mAiLowCal[i] = 1072;
//		EPROM.mAiLowMidCal[i] = 13506;
//		EPROM.mAiMidCal[i] = 32341;
//		EPROM.mAiHighCal[i] = 63721;
//	}

//	EPROM.mAiLowCal[0] = 1075;
//	EPROM.mAiLowMidCal[0] = 4099;
//	EPROM.mAiMidCal[0] = 32668;
//	EPROM.mAiHighCal[0] = 64191;
//
//	EPROM.mAiLowCal[1] = 1086;
//	EPROM.mAiLowMidCal[1] = 4104;
//	EPROM.mAiMidCal[1] = 32695;
//	EPROM.mAiHighCal[1] = 64243;
//
//	EPROM.mAiLowCal[2] = 1091;
//	EPROM.mAiLowMidCal[2] = 4108;
//	EPROM.mAiMidCal[2] = 32723;
//	EPROM.mAiHighCal[2] = 64289;
//
//	EPROM.mAiLowCal[3] = 1095;
//	EPROM.mAiLowMidCal[3] = 4136;
//	EPROM.mAiMidCal[3] = 32773;
//	EPROM.mAiHighCal[3] = 64512;
//
//	EPROM.mAiLowCal[4] = 1087;
//	EPROM.mAiLowMidCal[4] = 4128;
//	EPROM.mAiMidCal[4] = 32742;
//	EPROM.mAiHighCal[4] = 64319;
//
//	EPROM.mAiLowCal[5] = 1086;
//	EPROM.mAiLowMidCal[5] = 4114;
//	EPROM.mAiMidCal[5] = 32766;
//	EPROM.mAiHighCal[5] = 64425;

	#if 1
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[0].mAiLowCal_mA = 441;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[0].mAiLowMidCal_mA = 13021;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[0].mAiMidCal_mA = 32043;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[0].mAiHighCal_mA = 63429;
//
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[1].mAiLowCal_mA = 441;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[1].mAiLowMidCal_mA = 13021;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[1].mAiMidCal_mA = 32043;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[1].mAiHighCal_mA = 63429;
//
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[2].mAiLowCal_mA = 441;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[2].mAiLowMidCal_mA = 13021;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[2].mAiMidCal_mA = 32043;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[2].mAiHighCal_mA = 63429;
//
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[3].mAiLowCal_mA = 441;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[3].mAiLowMidCal_mA = 13021;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[3].mAiMidCal_mA = 32043;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[3].mAiHighCal_mA = 63429;
//
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[4].mAiLowCal_mA = 441;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[4].mAiLowMidCal_mA = 13021;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[4].mAiMidCal_mA = 32043;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[4].mAiHighCal_mA = 63429;
//
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[5].mAiLowCal_mA = 441;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[5].mAiLowMidCal_mA = 13021;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[5].mAiMidCal_mA = 32043;
//	EPROM_General.AI_DI_DO_Detail.AI_Detail[5].mAiHighCal_mA = 63429;

	#elif //Voltage channel
	EPROM_General.AI_DI_DO_Detail.AI_Detail[0].mAiLowCal_V = 1075;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[0].mAiLowMidCal_V = 4099;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[0].mAiMidCal_V = 32668;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[0].mAiHighCal_V = 64191;

	EPROM_General.AI_DI_DO_Detail.AI_Detail[1].mAiLowCal_V = 1086;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[1].mAiLowMidCal_V = 4104;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[1].mAiMidCal_V = 32695;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[1].mAiHighCal_V = 64243;

	EPROM_General.AI_DI_DO_Detail.AI_Detail[2].mAiLowCal_V = 1091;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[2].mAiLowMidCal_V = 4108;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[2].mAiMidCal_V = 32723;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[2].mAiHighCal_V = 64289;

	EPROM_General.AI_DI_DO_Detail.AI_Detail[3].mAiLowCal_V = 1095;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[3].mAiLowMidCal_V = 4136;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[3].mAiMidCal_V = 32773;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[3].mAiHighCal_V = 64512;

	EPROM_General.AI_DI_DO_Detail.AI_Detail[4].mAiLowCal_V = 1087;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[4].mAiLowMidCal_V = 4128;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[4].mAiMidCal_V = 32742;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[4].mAiHighCal_V = 64319;

	EPROM_General.AI_DI_DO_Detail.AI_Detail[5].mAiLowCal_V = 1086;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[5].mAiLowMidCal_V = 4114;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[5].mAiMidCal_V = 32766;
	EPROM_General.AI_DI_DO_Detail.AI_Detail[5].mAiHighCal_V = 64425;
	#endif
//		//osDelay(50);
//		for(int i=0;i<MAX_AI_CHANNEL;i++)
//		{
//
//			while(HAL_GPIO_ReadPin(Fascia_GPIO_Port, Fascia_Pin)!=0)
//				ADC1_calibration_CH(SCALE0TO10,i);
//			osDelay(4000);
//			EPROM.mAiLowCal[i] = ADC_VAL_RAW[i];
//			while(HAL_GPIO_ReadPin(Fascia_GPIO_Port, Fascia_Pin)!=0)
//				ADC1_calibration_CH(SCALE0TO10,i);
//			osDelay(4000);
//			EPROM.mAiLowMidCal[i] = ADC_VAL_RAW[i];
//			while(HAL_GPIO_ReadPin(Fascia_GPIO_Port, Fascia_Pin)!=0)
//				ADC1_calibration_CH(SCALE0TO10,i);
//			osDelay(4000);
//			EPROM.mAiMidCal[i] = ADC_VAL_RAW[i];
//			while(HAL_GPIO_ReadPin(Fascia_GPIO_Port, Fascia_Pin)!=0)
//				ADC1_calibration_CH(SCALE0TO10,i);
//			osDelay(4000);
//			EPROM.mAiHighCal[i] = ADC_VAL_RAW[i];
//		}

//
//	EPROM.scaleType[4]=SCALE0TO10;
//	EPROM.calZ[4]=0;
//	EPROM.calS[4]=10;
//	EPROM.scaleLo[4]=0;
//	EPROM.scaleHi[4]=10;
//
//	EPROM.mAiLowCal[3] = 441;
//	EPROM.mAiLowMidCal[3] = 13021;
//	EPROM.mAiMidCal[3] = 32043;
//	EPROM.mAiHighCal[3] = 63429;
//
//	EPROM.scaleType[3]=SCALE4TO20;
//	EPROM.calZ[3]=0;
//	EPROM.calS[3]=20;
//	EPROM.scaleLo[3]=0;
//	EPROM.scaleHi[3]=20;
	for(;;)
	{
		#ifdef WATCH_DOG_ENABLE //MAU_EXCEPTION
			HAL_IWDG_Refresh(&hiwdg1);
		#endif
		//count_ADC++;
		count_ADC = 0;
		print_time();

		for(int i=0;i<MAX_AI_CHANNEL;i++)
		{
			//ADC1_calibration_CH(SCALE0TO10,i);
			ADC1_calibration_CH(EPROM_General.AI_DI_DO_Detail.AI_Detail[i].AI_ch_Type,i);
			ADC_calculation(AO_VAL_float[i],i);
		}
//		ADC1_Select_CH15();
//		HAL_ADC_Start(&hadc1);
//		HAL_ADC_PollForConversion(&hadc1, 1000);
//		ADC_VAL_RAW[0] = HAL_ADC_GetValue(&hadc1);
//		ADC_VAL_float[0] = ( REF_mV / BIT_Rer_Value) * ADC_VAL_RAW[0];
//		AO_VAL_float[0] = (ADC_VAL_float[0]*(R1+R2))/(GAIN*R2);
//		AO_VAL_float[0] = (AO_VAL_float[0])/1000;
//		AI_mA_VAL_float[0] = ADC_VAL_float[0]/(75*1.303030);
//		HAL_ADC_Stop(&hadc1);
//
//		ADC1_Select_CH18();
//		HAL_ADC_Start(&hadc1);
//		HAL_ADC_PollForConversion(&hadc1, 1000);
//		ADC_VAL_RAW[1] = HAL_ADC_GetValue(&hadc1);
//		ADC_VAL_float[1] = ( REF_mV / BIT_Rer_Value) * ADC_VAL_RAW[1];
//		AO_VAL_float[1] = (ADC_VAL_float[1]*(R1+R2))/(GAIN*R2);
//		AO_VAL_float[1] = (AO_VAL_float[1])/1000;
//		AI_mA_VAL_float[1] = ADC_VAL_float[1]/(75*1.303030);
//		HAL_ADC_Stop(&hadc1);
//
//		ADC1_Select_CH19();
//		HAL_ADC_Start(&hadc1);
//		HAL_ADC_PollForConversion(&hadc1, 1000);
//		ADC_VAL_RAW[2] = HAL_ADC_GetValue(&hadc1);
//		ADC_VAL_float[2] = ( REF_mV / BIT_Rer_Value) * ADC_VAL_RAW[2];
//		AO_VAL_float[2] = (ADC_VAL_float[2]*(R1+R2))/(GAIN*R2);
//		AO_VAL_float[2] = (AO_VAL_float[2])/1000;
//		AI_mA_VAL_float[2] = ADC_VAL_float[2]/(75*1.303030);
//		HAL_ADC_Stop(&hadc1);
//
//		ADC1_Select_CH3();
//		HAL_ADC_Start(&hadc1);
//		HAL_ADC_PollForConversion(&hadc1, 1000);
//		ADC_VAL_RAW[3] = HAL_ADC_GetValue(&hadc1);
//		ADC_VAL_float[3] = ( REF_mV / BIT_Rer_Value) * ADC_VAL_RAW[3];
//		AO_VAL_float[3] = (ADC_VAL_float[3]*(R1+R2))/(GAIN*R2);
//		AO_VAL_float[3] = (AO_VAL_float[3])/1000;
//		AI_mA_VAL_float[3] = ADC_VAL_float[3]/(75*1.303030);
//		HAL_ADC_Stop(&hadc1);
//		//ADC_calculation(AO_VAL_float[3], 3);
//
//		ADC1_Select_CH9();
//		HAL_ADC_Start(&hadc1);
//		HAL_ADC_PollForConversion(&hadc1, 1000);
//		ADC_VAL_RAW[4] = HAL_ADC_GetValue(&hadc1);
//		ADC_VAL_float[4] = ( REF_mV / BIT_Rer_Value) * ADC_VAL_RAW[4];
//		AO_VAL_float[4] = (ADC_VAL_float[4]*(R1+R2))/(GAIN*R2);
//		AO_VAL_float[4] = (AO_VAL_float[4])/1000;
//		AI_mA_VAL_float[4] = ADC_VAL_float[4]/(75*1.303030);
//		HAL_ADC_Stop(&hadc1);
//		//ADC_calculation(AO_VAL_float[4], 4);
//
//		ADC1_Select_CH5();
//		HAL_ADC_Start(&hadc1);
//		HAL_ADC_PollForConversion(&hadc1, 1000);
//		ADC_VAL_RAW[5] = HAL_ADC_GetValue(&hadc1);
//		ADC_VAL_float[5] = ( REF_mV / BIT_Rer_Value) * ADC_VAL_RAW[5];
//		AO_VAL_float[5] = (ADC_VAL_float[5]*(R1+R2))/(GAIN*R2);
//		AO_VAL_float[5] = (AO_VAL_float[5])/1000;
//		AI_mA_VAL_float[5] = ADC_VAL_float[5]/(75*1.303030);
//		HAL_ADC_Stop(&hadc1);

	//	sprintf((char *)print,"\r\n[A3_RAW:%ld A3_mV:%2.5f A3_AI_mV:%2.5f A3_AI_mA:%2.5f]",ADC_VAL_RAW[0],ADC_VAL_float[0],AO_VAL_float[0],AI_mA_VAL_float[0]);
	//	HAL_UART_Transmit(&huart4, (unsigned char *)print,strlen((const char *)print), 1000);

		//HAL_Delay (1000);
		osDelay(1500);
	}
}

/**************************************************************************//**
 * Function name 	: ADC1_Select_CH3
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/
void ADC1_Select_CH3 (void)
{
	ADC_ChannelConfTypeDef sConfig = {0};
	/** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
	*/
	sConfig.Channel = ADC_CHANNEL_3;
	sConfig.Rank = ADC_REGULAR_RANK_1;
	sConfig.SamplingTime = ADC_SAMPLETIME_32CYCLES_5;
	sConfig.SingleDiff = ADC_SINGLE_ENDED;
	sConfig.OffsetNumber = ADC_OFFSET_NONE;
	sConfig.Offset = 0;
	sConfig.OffsetSignedSaturation = DISABLE;
	if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
	{
	  Error_Handler();
	}
}
/**************************************************************************//**
 * Function name 	: ADC1_Select_CH5
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/
void ADC1_Select_CH5 (void)
{
	ADC_ChannelConfTypeDef sConfig = {0};
	/** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
	*/
	sConfig.Channel = ADC_CHANNEL_5;
	sConfig.Rank = ADC_REGULAR_RANK_1;
	sConfig.SamplingTime = ADC_SAMPLETIME_32CYCLES_5;
	sConfig.SingleDiff = ADC_SINGLE_ENDED;
	sConfig.OffsetNumber = ADC_OFFSET_NONE;
	sConfig.Offset = 0;
	sConfig.OffsetSignedSaturation = DISABLE;
	if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
	{
	  Error_Handler();
	}
}
/**************************************************************************//**
 * Function name 	: ADC1_Select_CH9
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/
void ADC1_Select_CH9 (void)
{
	ADC_ChannelConfTypeDef sConfig = {0};
	/** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
	*/
	sConfig.Channel = ADC_CHANNEL_9;
	sConfig.Rank = ADC_REGULAR_RANK_1;
	sConfig.SamplingTime = ADC_SAMPLETIME_32CYCLES_5;
	sConfig.SingleDiff = ADC_SINGLE_ENDED;
	sConfig.OffsetNumber = ADC_OFFSET_NONE;
	sConfig.Offset = 0;
	sConfig.OffsetSignedSaturation = DISABLE;
	if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
	{
	  Error_Handler();
	}
}
/**************************************************************************//**
 * Function name 	: ADC1_Select_CH15
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/
void ADC1_Select_CH15 (void)
{
	ADC_ChannelConfTypeDef sConfig = {0};
	/** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
	*/
	sConfig.Channel = ADC_CHANNEL_15;
	sConfig.Rank = ADC_REGULAR_RANK_1;
	sConfig.SamplingTime = ADC_SAMPLETIME_32CYCLES_5;
	sConfig.SingleDiff = ADC_SINGLE_ENDED;
	sConfig.OffsetNumber = ADC_OFFSET_NONE;
	sConfig.Offset = 0;
	sConfig.OffsetSignedSaturation = DISABLE;
	if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
	{
	  Error_Handler();
	}
}
/**************************************************************************//**
 * Function name 	: ADC1_Select_CH18
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/
void ADC1_Select_CH18 (void)
{
	ADC_ChannelConfTypeDef sConfig = {0};
	/** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
	*/
	sConfig.Channel = ADC_CHANNEL_18;
	sConfig.Rank = ADC_REGULAR_RANK_1;
	sConfig.SamplingTime = ADC_SAMPLETIME_32CYCLES_5;
	sConfig.SingleDiff = ADC_SINGLE_ENDED;
	sConfig.OffsetNumber = ADC_OFFSET_NONE;
	sConfig.Offset = 0;
	sConfig.OffsetSignedSaturation = DISABLE;
	if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
	{
	  Error_Handler();
	}
}
/**************************************************************************//**
 * Function name 	: ADC1_Select_CH19
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/
void ADC1_Select_CH19 (void)
{
	ADC_ChannelConfTypeDef sConfig = {0};
	/** Configure for the selected ADC regular channel its corresponding rank in the sequencer and its sample time.
	*/
	sConfig.Channel = ADC_CHANNEL_19;
	sConfig.Rank = ADC_REGULAR_RANK_1;
	sConfig.SamplingTime = ADC_SAMPLETIME_32CYCLES_5;
	sConfig.SingleDiff = ADC_SINGLE_ENDED;
	sConfig.OffsetNumber = ADC_OFFSET_NONE;
	sConfig.Offset = 0;
	sConfig.OffsetSignedSaturation = DISABLE;
	if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
	{
	  Error_Handler();
	}
}
/**************************************************************************//**
 * Function name 	: Get_ADC_Value
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/
void Get_ADC_Value(int mChannelType,int Channel)
{
	HAL_ADC_Start(&hadc1);
	HAL_ADC_PollForConversion(&hadc1, 1000);
	ADC_VAL_RAW[Channel] = HAL_ADC_GetValue(&hadc1);
//	Adc_ConvertBin2Engg(mChannelType,EPROM.mAiHighCal[Channel],EPROM.mAiMidCal[Channel],EPROM.mAiLowCal[Channel],EPROM.mAiLowMidCal[Channel],ADC_VAL_RAW[Channel], &AO_VAL_float[Channel]);
//	Adc_ConvertBin2Engg(mChannelType,
//			EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].mAiHighCal,
//			EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].mAiMidCal,
//			EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].mAiLowCal,
//			EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].mAiLowMidCal,
//			ADC_VAL_RAW[Channel], &AO_VAL_float[Channel]);

	Adc_ConvertBin2Engg(Channel,ADC_VAL_RAW[Channel], &AO_VAL_float[Channel]);

	HAL_ADC_Stop(&hadc1);

}
/**************************************************************************//**
 * Function name 	: ADC1_calibration
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/
void ADC1_calibration (void)
{
	HAL_ADC_Stop(&hadc1);
	if (HAL_ADCEx_Calibration_Start(&hadc1, ADC_CALIB_OFFSET, ADC_SINGLE_ENDED) != HAL_OK) /* Run the ADC calibration in single-ended mode */
	{
	  Error_Handler(); /* Calibration Error */
	}

	HAL_Delay(10);

//	if (HAL_ADCEx_Calibration_Start(&hadc1, ADC_CALIB_OFFSET_LINEARITY, ADC_SINGLE_ENDED) != HAL_OK) /* Run the ADC calibration in single-ended mode */
//	{
//	  Error_Handler(); /* Calibration Error */
//	}
//	HAL_Delay(10);
}
/**************************************************************************//**
 * Function name 	: ADC1_calculation
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/

//void ADC_calculation(float Ana_value, unsigned int Channel)
//{
//	float Hval,Diff,rval;
//
//	if((EPROM.scaleType[Channel]) == SCALE4TO20)
//	{
//		Hval = 	(Ana_value - 0.999);
//
//		if(Hval < 0)
//		{
//			Hval = 0;
//		}
//		Diff = ((EPROM.scaleHi[Channel]) - (EPROM.scaleLo[Channel]));
//		rval =	((Hval * Diff)/4.0);
//		Ana_value = ((EPROM.scaleLo[Channel]) + rval);
//
//		if((EPROM.calS[Channel]) > 0)
//		{
//			Ana_value = ((Ana_value * (Diff/(EPROM.calS[Channel]))) + (EPROM.calZ[Channel]));
//		}
//		AI_Final_value[Channel] = Ana_value;
//	}
//	else
//	{
//		Diff = (EPROM.scaleHi[Channel])-(EPROM.scaleLo[Channel]);
//		Ana_value = Ana_value * (Diff/5);
//
//		if((EPROM.calS[Channel]) > 0)
//		{
//			Ana_value = ((Ana_value * (Diff/(EPROM.calS[Channel]))) + (EPROM.calZ[Channel]));
//		}
//		AI_Final_value[Channel] = Ana_value;
//	}
//}
void ADC1_calibration_CH(int mChannelType,int Channel)
{
	switch(Channel)
	{
		case 0:
			ADC1_Select_CH15();
			break;
		case 1:
			ADC1_Select_CH18();
			break;
		case 2:
			ADC1_Select_CH19();
			break;
		case 3:
			ADC1_Select_CH3();
			break;
		case 4:
			ADC1_Select_CH9();
			break;
		case 5:
			ADC1_Select_CH5();
			break;
	}
	Get_ADC_Value(mChannelType,Channel);
}
/**************************************************************************//**
 * Function name 	: ADC1_calculation
 * arguments		: 1)
 * return 		 	:
 * Note				:
 * 					:
 * 					:
 *****************************************************************************/

void ADC_calculation(float Ana_value, unsigned int Channel)
{
	float rval,ADCrawvalue;

	if((EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].AI_ch_Type) == SCALE4TO20)
	{
		float tChannelLow=4, tChannelHigh = 20;
		float engscal_fac = EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi -
				EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo;
		float Range_diff = tChannelHigh - tChannelLow;
		float engv;

		if(Ana_value > tChannelLow)
		{
			engv = Ana_value - tChannelLow;
		}
		else
		{
			engv = 0;
		}

		ADCrawvalue = ((engscal_fac / Range_diff) * engv) + EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo;

		ADCrawvalue = (ADCrawvalue * (engscal_fac / EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS)) + EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ;

		if(ADCrawvalue > EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi) // Add limit max and min of scaling https://cimcondigital.atlassian.net/browse/IRTU6000PP-49
		{
			ADCrawvalue = EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi;
		}
		if(ADCrawvalue < EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo)
		{
			ADCrawvalue = EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo;
		}

		AI_Final_value[Channel] = ADCrawvalue;

		#if 0
		if(Ana_value >= EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ )
		{
			float engscal_fac = (EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi - EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo) / (EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS - EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ);
			float engv = Ana_value - EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ;
			ADCrawvalue = engv * engscal_fac;
			ADCrawvalue = ADCrawvalue + EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo;
		}
		else
		{
			ADCrawvalue = 0;
		}

		AI_Final_value[Channel] = ADCrawvalue;
		#endif
		#if 0
		//Hval = 	(Ana_value - 0.999);
		Hval = 	(Ana_value);

		if(Hval < 0)
		{
			Hval = 0;
		}

		Diff = ((EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi) - (EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo));
		//rval =	((Hval * Diff)/4.0);
		rval =	((Hval * Diff)/(20-0));
		//Ana_value = ((EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo) + rval);
		Ana_value = rval;

		if((EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS) > 0)
		{
			Ana_value = ((Ana_value * (Diff/(EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS))) + (EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ));
		}
		AI_Final_value[Channel] = Ana_value;
		#endif
	}
	else
	{
		float tChannelLow=0, tChannelHigh = 10;
		float engscal_fac = EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi -
				EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo;
		float Range_diff = tChannelHigh - tChannelLow;
		float engv;
		if(Ana_value > tChannelLow)
		{
			engv = Ana_value - tChannelLow;
		}
		else
		{
			engv = 0;
		}

		ADCrawvalue = ((engscal_fac / Range_diff) * engv) + EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo;

		ADCrawvalue = (ADCrawvalue * (engscal_fac / EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS)) + EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ;

		if(ADCrawvalue > EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi) // Add limit max and min of scaling https://cimcondigital.atlassian.net/browse/IRTU6000PP-49
		{
			ADCrawvalue = EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi;
		}
		if(ADCrawvalue < EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo)
		{
			ADCrawvalue = EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo;
		}

		AI_Final_value[Channel] = ADCrawvalue;


		#if 0
		if((Ana_value >= EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ) && (Ana_value <= EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS))
		{
			float engscal_fac = (EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi - EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo) / (EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS - EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ);
			float engv = Ana_value - EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ;
			ADCrawvalue = engv * engscal_fac;
			ADCrawvalue = ADCrawvalue + EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo;
		}
		else
		{
			ADCrawvalue = 0;
		}

		AI_Final_value[Channel] = ADCrawvalue;
		#endif
		#if 0
		Diff = (EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleHi)-(EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].scaleLo);
		Ana_value = Ana_value * (Diff/10);

		if((EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS) > 0)
		{
			Ana_value = ((Ana_value * (Diff/(EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calS))) + (EPROM_General.AI_DI_DO_Detail.AI_Detail[Channel].calZ));
		}
		AI_Final_value[Channel] = Ana_value;
		#endif
	}

//	if((EPROM.scaleType[Channel]) == SCALE4TO20)
//	{
//		Hval = 	(Ana_value - 0.999);
//
//		if(Hval < 0)
//		{
//			Hval = 0;
//		}
//		Diff = ((EPROM.scaleHi[Channel]) - (EPROM.scaleLo[Channel]));
//		rval =	((Hval * Diff)/4.0);
//		Ana_value = ((EPROM.scaleLo[Channel]) + rval);
//
//		if((EPROM.calS[Channel]) > 0)
//		{
//			Ana_value = ((Ana_value * (Diff/(EPROM.calS[Channel]))) + (EPROM.calZ[Channel]));
//		}
//		AI_Final_value[Channel] = Ana_value;
//	}
//	else
//	{
//		Diff = (EPROM.scaleHi[Channel])-(EPROM.scaleLo[Channel]);
//		Ana_value = Ana_value * (Diff/10);
//
//		if((EPROM.calS[Channel]) > 0)
//		{
//			Ana_value = ((Ana_value * (Diff/(EPROM.calS[Channel]))) + (EPROM.calZ[Channel]));
//		}
//		AI_Final_value[Channel] = Ana_value;
//	}
}

//void Adc_ConvertBin2Engg(int mChannelType, unsigned short int  mAiHighCal,  unsigned short int  mAiMidCal,unsigned short int  mAiLowCal, unsigned short int mAiLowMidCal, unsigned short int tAnalogDataBin, float *pAnalogDataEngg)
//{
//    switch(mChannelType)
//    {
//        case SCALE4TO20:
//        {
//            if(tAnalogDataBin > mAiMidCal)
//            {
//                (*pAnalogDataEngg) = 10 + ((float)((tAnalogDataBin - mAiMidCal) * ((20-10)) ) /
//                                           (mAiHighCal - mAiMidCal));
//            }
//            else if((tAnalogDataBin > mAiLowMidCal) && (tAnalogDataBin <= mAiMidCal))
//            {
//                (*pAnalogDataEngg) = 4 + ((float)((tAnalogDataBin - mAiLowMidCal) * (10-4)) /
//                                          (mAiMidCal - mAiLowMidCal));
//            }
//            else if((tAnalogDataBin > mAiLowCal) && (tAnalogDataBin <= mAiLowMidCal))
//            {
//                (*pAnalogDataEngg) = 0 + ((float)((tAnalogDataBin - mAiLowCal) * ((4-0)) ) /
//                                          (mAiLowMidCal - mAiLowCal));
//            }
//            else if(tAnalogDataBin <= mAiLowCal)
//			{
//				(*pAnalogDataEngg) = 0;
//			}
//            break;
//        }
//        case SCALE0TO10:
//        {
//        	if(tAnalogDataBin < mAiLowMidCal) // 0v to 0.1v calibration
//			{
//				(*pAnalogDataEngg) = 0 + ((float) ((tAnalogDataBin - mAiLowCal) * (0.5 - 0))) /
//										 (mAiLowMidCal - mAiLowCal);
//			}
//			else if(tAnalogDataBin > mAiLowMidCal && tAnalogDataBin < mAiMidCal)// 0.1v to 1v calibration
//			{
//				(*pAnalogDataEngg) = 0.5 + ((float) ((tAnalogDataBin - mAiLowMidCal) * (5 - 0.5))) /
//															  (mAiMidCal - mAiLowMidCal);
//			}
//			else if(tAnalogDataBin > mAiLowMidCal)// 5v to 10v calibration
//			{
//				(*pAnalogDataEngg) = 5 + ((float) ((tAnalogDataBin - mAiMidCal) * (10 - 5))) /
//											  (mAiHighCal - mAiMidCal);
//			}
//			else
//			{
//				//(*pAnalogDataEngg) = 5;
//				if(tAnalogDataBin == mAiLowMidCal) // 0v to 0.1v calibration
//				{
//					(*pAnalogDataEngg) = 0.5;
//				}
//				else if(tAnalogDataBin == mAiMidCal)// 0.1v to 5v calibration
//				{
//					(*pAnalogDataEngg) = 5;
//				}
//				else if(tAnalogDataBin == mAiHighCal)// 0.1v to 5v calibration
//				{
//					(*pAnalogDataEngg) = 10;
//				}
//			}
//
//        	///////////////////////////////
////			if(tAnalogDataBin < mAiLowMidCal) // 0v to 0.1v calibration
////			{
////				(*pAnalogDataEngg) = 0 + ((float) ((tAnalogDataBin - mAiLowCal) * (0.1 - 0))) /
////										 (mAiLowMidCal - mAiLowCal);
////			}
////			else if(tAnalogDataBin > mAiLowMidCal && tAnalogDataBin < mAiMidCal)// 0.1v to 5v calibration
////			{
////				(*pAnalogDataEngg) = 0.1 + ((float) ((tAnalogDataBin - mAiLowMidCal) * (5 - 0.1))) /
////															  (mAiMidCal - mAiLowMidCal);
////			}
////			else if(tAnalogDataBin > mAiMidCal)// 5v to 10v calibration
////			{
////				(*pAnalogDataEngg) = 5 + ((float) ((tAnalogDataBin - mAiMidCal) * (10 - 5))) /
////											  (mAiHighCal - mAiMidCal);
////			}
////			else
////			{
////				//(*pAnalogDataEngg) = 5;
////				if(tAnalogDataBin == mAiLowMidCal) // 0v to 0.1v calibration
////				{
////					(*pAnalogDataEngg) = 0.1;
////				}
////				else if(tAnalogDataBin == mAiMidCal)// 0.1v to 5v calibration
////				{
////					(*pAnalogDataEngg) = 5;
////				}
////				else if(tAnalogDataBin == mAiHighCal)// 0.1v to 5v calibration
////				{
////					(*pAnalogDataEngg) = 10;
////				}
////			}
//
//            break;
//        }
//        default:
//        {
//            //printf("Invalid channel:%d type:%c at %s\n", iChannelNum, mChannelType, __func__ );
//        }
//    }
//
//}

void Adc_ConvertBin2Engg(int mChannelno,unsigned short int tAnalogDataBin, float *pAnalogDataEngg)
{
	float mAiHighCal,mAiMidCal,mAiLowMidCal,mAiLowCal,mAiHighCal_Point,mAiMidCal_Point,mAiLowMidCal_Point,mAiLowCal_Point;

    switch(EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].AI_ch_Type)
    {
        case SCALE4TO20:
        {
        	mAiHighCal = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiHighCal_mA;
        	mAiMidCal = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiMidCal_mA;
        	mAiLowMidCal = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiLowMidCal_mA;
        	mAiLowCal = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiLowCal_mA;

        	mAiHighCal_Point = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiHighCal_mA_Point;
        	mAiMidCal_Point = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiMidCal_mA_Point;
        	mAiLowMidCal_Point = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiLowMidCal_mA_Point;
        	mAiLowCal_Point = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiLowCal_mA_Point;

            if(tAnalogDataBin > mAiMidCal)
            {
                (*pAnalogDataEngg) = mAiMidCal_Point + ((float)((tAnalogDataBin - mAiMidCal) * ((mAiHighCal_Point-mAiMidCal_Point)) ) /
                                           (mAiHighCal - mAiMidCal));
            }
            else if((tAnalogDataBin > mAiLowMidCal) && (tAnalogDataBin <= mAiMidCal))
            {
                (*pAnalogDataEngg) = mAiLowMidCal_Point + ((float)((tAnalogDataBin - mAiLowMidCal) * (mAiMidCal_Point-mAiLowMidCal_Point)) /
                                          (mAiMidCal - mAiLowMidCal));
            }
            else if((tAnalogDataBin > mAiLowCal) && (tAnalogDataBin <= mAiLowMidCal))
            {
                (*pAnalogDataEngg) = mAiLowCal_Point + ((float)((tAnalogDataBin - mAiLowCal) * ((mAiLowMidCal_Point-mAiLowCal_Point)) ) /
                                          (mAiLowMidCal - mAiLowCal));
            }
            else if(tAnalogDataBin <= mAiLowCal)
			{
				(*pAnalogDataEngg) = 0;
			}
            break;
        }
        case SCALE0TO10:
        {
        	mAiHighCal = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiHighCal_V;
        	mAiMidCal = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiMidCal_V;
        	mAiLowMidCal = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiLowMidCal_V;
        	mAiLowCal = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiLowCal_V;

        	mAiHighCal_Point = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiHighCal_V_Point;
        	mAiMidCal_Point = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiMidCal_V_Point;
        	mAiLowMidCal_Point = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiLowMidCal_V_Point;
        	mAiLowCal_Point = EPROM_General.AI_DI_DO_Detail.AI_Detail[mChannelno].mAiLowCal_V_Point;

        	if(tAnalogDataBin < mAiLowMidCal) // 0v to 0.1v calibration
			{
				(*pAnalogDataEngg) = mAiLowCal_Point + ((float) ((tAnalogDataBin - mAiLowCal) * (mAiLowMidCal_Point - mAiLowCal_Point))) /
										 (mAiLowMidCal - mAiLowCal);
			}
			else if(tAnalogDataBin > mAiLowMidCal && tAnalogDataBin < mAiMidCal)// 0.1v to 1v calibration
			{
				(*pAnalogDataEngg) = mAiLowMidCal_Point + ((float) ((tAnalogDataBin - mAiLowMidCal) * (mAiMidCal_Point - mAiLowMidCal_Point))) /
															  (mAiMidCal - mAiLowMidCal);
			}
			else if(tAnalogDataBin > mAiLowMidCal)// 5v to 10v calibration
			{
				(*pAnalogDataEngg) = mAiMidCal_Point + ((float) ((tAnalogDataBin - mAiMidCal) * (mAiHighCal_Point - mAiMidCal_Point))) /
											  (mAiHighCal - mAiMidCal);
			}
			else
			{
				//(*pAnalogDataEngg) = 5;
				if(tAnalogDataBin == mAiLowMidCal) // 0v to 0.1v calibration
				{
					(*pAnalogDataEngg) = mAiLowMidCal_Point;
				}
				else if(tAnalogDataBin == mAiMidCal)// 0.1v to 5v calibration
				{
					(*pAnalogDataEngg) = mAiMidCal_Point;
				}
				else if(tAnalogDataBin == mAiHighCal)// 0.1v to 5v calibration
				{
					(*pAnalogDataEngg) = mAiHighCal_Point;
				}
			}
            break;
        }
        default:
        {
            //printf("Invalid channel:%d type:%c at %s\n", iChannelNum, mChannelType, __func__ );
        }
    }

}
