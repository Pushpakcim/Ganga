#include "pcbplc.h"
#include "pcbplcInterface.h"
#include "pcbplcService.h"
#include "pcbplccomm.h"
//#include <RTUCore/ShareData.h>
//#include <RTUCore/EdgeSdk.h>

//static unsigned int tsIndex = 0;
//static unsigned int tIndex = 0;
//no_block  *gsfddi = NULL;
//no_block *gsfdai = NULL;
//no_block *gsfddo = NULL;
//no_block *gsfdao = NULL;

//static void json_parse_array( json_object *jobj, char *key);
//static void print_json_value(json_object *jobj);
//static void json_parse(json_object* jobj);
//static float ai_data_parse(const char *json_ptr);
//static int di_data_parse(const char *json_ptr);
//static float modbus_data_parse(const char *json_ptr, char *para_name);

/****************************************************************************
 * Function :   initialize_hwdriver
 * arg      :   none
 * return   :   none
 * Remark   :   none
 * **************************************************************************/
int initialize_hwdriver()
{
//    char tBuf[128] = {0,};
//
//    WriteLog(pcbplc_logger, "driver opening", LOG_INFO);
//
//
//    //gsfddi = open("/dev/int_di", O_RDWR);
//    gsfddi=init_InternalRead("/internaldi",16,NULL);
//    if(gsfddi == NULL)
//    {
//        WriteLog(pcbplc_logger, "Cannot open device file:/internaldi", LOG_ERROR);
//        return -1;
//    }
//
//    //gsfddo = open("/dev/int_do", O_RDWR);
//    gsfddo=init_InternalWrite("/internaldo",8,NULL);
//    if(gsfddo == NULL)
//    {
//        WriteLog(pcbplc_logger, "Cannot open device file:/internaldo", LOG_ERROR);
//        return -1;
//    }
//
//    //gsfdai = open("/dev/int_ai", O_RDWR);
//    gsfdai=init_InternalRead("/internalai",4,NULL);
//    if(gsfdai == NULL)
//    {
//        WriteLog(pcbplc_logger, "Cannot open device file:/internalai", LOG_ERROR);
//        return -1;
//    }
//    //gsfdao = open("/dev/int_ao", O_RDWR);
//
//
//    gsfdao=init_InternalWrite("/internalao",2,NULL);
//    if(gsfdao == NULL)
//    {
//        WriteLog(pcbplc_logger, "Cannot open device file:/internalao", LOG_ERROR);
//        return -1;
//    }
//
//
//    WriteLog(pcbplc_logger, "driver opening done", LOG_INFO);
    return 0;
}

/****************************************************************************
 * Function :   set_do_on
 * arg      :   iDoNum -Valid DO number
 * return   :   none
 * Remark   :   none
 * **************************************************************************/
void set_do_on(unsigned int iDoNum)
{

//    unsigned char tValue = 1;
//    char tBuffer[128] = {0, };
//    if(iDoNum >= gpcbplcCnfg.mMaxDoEnabled)
//    {
//        sprintf(tBuffer, "iDoNum(%d) is more than enabled DO(%d)", iDoNum, gpcbplcCnfg.mMaxDoEnabled);
//        WriteLog(pcbplc_logger, tBuffer, LOG_ERROR);
//        return;
//    }
//
//    ioctl(gsfddo, WR_VALUE+iDoNum, (int32_t*) &tValue);
//    gsfddo[iDoNum].bits = tValue;
//    writeDoByAddress(iDoNum+1, tValue);

    return;
}

/****************************************************************************
 * Function :   set_do_off
 * arg      :   iDoNum -Valid DO number
 * return   :   none
 * Remark   :   none
 * **************************************************************************/
void set_do_off(unsigned int iDoNum)
{
//    unsigned char tValue = 0;
//    char tBuffer[128] = {0, };
//    if(iDoNum >= gpcbplcCnfg.mMaxDoEnabled)
//    {
//        sprintf(tBuffer, "iDoNum(%d) is more than enabled DO(%d)", iDoNum, gpcbplcCnfg.mMaxDoEnabled);
//        WriteLog(pcbplc_logger, tBuffer, LOG_ERROR);
//        return;
//    }
//
//    ioctl(gsfddo, WR_VALUE+iDoNum, (int32_t*) &tValue);
//    gsfddo[iDoNum].bits=tValue;
//    writeDoByAddress(iDoNum+1, tValue);

    return;
}

/****************************************************************************
 * Function :   get_di_status
 * arg      :   none
 * return   :   none
 * Remark   :   none
 * **************************************************************************/
void get_di_status()
{
	extern float DI_Final_value[];
    //char tBuffer[256] = {0,};

    //gpcbplcCnfg.mMaxDiEnabled = 16;
    //for(int tDi = 0; tDi < EPROM_General.AI_DI_DO_Detail.Total_Di; ++tDi)
    for(int tDi = 0; tDi < MAX_PHYSICAL_DI; ++tDi)
    {
        int tValue;

        /* complementing DI status: For PCBPLC logic, LOW: DI ON,  High: DI OFF */
        tValue = DI_Final_value[tDi];
        dig_bit_array[tDi] = tValue ^ 1;
        dig_bit_array1[tDi] = (~(dig_bit_array[tDi]) & 0x1);
        gFinalAnaValF[tDi+1] = dig_bit_array[tDi];

        //sprintf(tBuffer, "DI%02d : %d\r\n", tDi + 1, dig_bit_array[tDi]);
        //WriteLog(pcbplc_logger, tBuffer, LOG_INFO);

    }
    return;
}

/****************************************************************************
 * Function :   get_ai_status
 * arg      :   none
 * return   :   none
 * Remark   :   none
 * **************************************************************************/
void get_ai_status()
{
	//char tBuffer[256] = {0,};

    //for(int tAi = 0; tAi < EPROM_General.AI_DI_DO_Detail.Total_Ai; ++tAi)
	for(int tAi = 0; tAi < MAX_PHYSICAL_AI; ++tAi)
    {
    	float tValue;

    	//tValue = AO_VAL_float[tAi];
		tValue = AI_Final_value[tAi];
        gFinalAnaValF[PHYSICAL_AI_gFinalAnaValF + tAi] = tValue;

        //printf("\nAI-%02d : %f", tAi+1, gFinalAnaValF[45 + tAi]);
        //sprintf(tBuffer, "AI%02d : %f\r\n", tAi+1, gFinalAnaValF[45 + tAi]);
        //WriteLog(pcbplc_logger, tBuffer, LOG_INFO);
    }

    return;
}

/****************************************************************************
 * Function :   set_ao
 * arg      :   iAoNum - valid AO number, iPercentage - valid range (0 to 100%)
 * return   :   none
 * Remark   :   none
 * **************************************************************************/
void set_ao(unsigned char iAoNum, float iPercentage)
{
//    char tBuffer[128] = {0, };
//
//    if(iAoNum >= gpcbplcCnfg.mMaxAoEnabled)
//    {
//        sprintf(tBuffer, "AoNum(%d) is more than enabled AO(%d)", iAoNum, gpcbplcCnfg.mMaxAoEnabled);
//        WriteLog(pcbplc_logger, tBuffer, LOG_ERROR);
//        return;
//    }
//
//    //set AO
//    int value = (unsigned int)iPercentage*100;
//    //value = 2*1000; //TODO: Comment it
//    //ioctl(gsfdao, WR_VALUE+iAoNum, (int32_t*) &value); //TODO: Need to discuss here.
//    //gsfdao[iAoNum].bits=value;
//    writeAoByAddress(iAoNum+1, value);
//    sleep(1);
//
//    return;
}

/****************************************************************************
 * Function :   set_do
 * arg      :   none
 * return   :   none
 * Remark   :   none
 * **************************************************************************/
void set_do()
{
	char tDebug[256] = {0, };

	gpcbplcCnfg.mMaxDoEnabled = 8;
    for(int tDoIdx = 0 ; tDoIdx < gpcbplcCnfg.mMaxDoEnabled ; ++tDoIdx)
   // for(int tDoIdx = 0 ; tDoIdx < 18 ; ++tDoIdx)	//TODO : Hardcoded
    {
		if (OldoutputDOflag[tDoIdx] != outputDOflag[tDoIdx])
        {
            if (1 == outputDOflag[tDoIdx])
            {
            	//DO_On_Off(RESET, tDoIdx+1);
            	DO_On_Off(SET, tDoIdx+1);
                //set_do_on(tDoIdx);
            	gFinalAnaValF[PHYSICAL_DO_gFinalAnaValF+tDoIdx] = 0;
                //if(gpcbplcCnfg.debug)

                {
                    sprintf(tDebug, "DO(%d) --> ON\r\n", tDoIdx+1);
                    WriteLog(pcbplc_logger, tDebug, LOG_INFO);
                }
            }
            else
            {
            	DO_On_Off(RESET, tDoIdx+1);
                //set_do_off(tDoIdx);
            	gFinalAnaValF[PHYSICAL_DO_gFinalAnaValF+tDoIdx] = 1;
                //if(gpcbplcCnfg.debug)
                {
                    sprintf(tDebug, "DO(%d) --> OFF\r\n", tDoIdx+1);
                    WriteLog(pcbplc_logger, tDebug, LOG_INFO);
                }
            }

            OldoutputDOflag[tDoIdx] = outputDOflag[tDoIdx];
        }
    }
}

/****************************************************************************
 * Function :   get_rs485_parameters
 * arg      :   none
 * return   :   none
 * Remark   :   none
 * **************************************************************************/
void get_rs485_parameters()
{
    char tDebug[128] = {0, };
    int tIndex = 0;

    /* Save rs485 parameters on 300 location of gFinalAnaValF.
     * and support up to 300 parameters.
     */
    tIndex = 0;
    for(int tIdx = 0 ; tIdx < gpcbplcCnfg.mNumOfModbusConfig ; ++tIdx)  // Not used mNumOfModbusConfig variable
  //  for(int tIdx = 0 ; tIdx < 2 ; ++tIdx) //TODO : Hardcoded
    {
    	sprintf(tDebug, "\nModbus Para[%d] : %f\r\n",
    			START_IDX_MODBUS_PARA_TAG + tIndex,
				gFinalAnaValF[START_IDX_MODBUS_PARA_TAG + tIndex]);
    	WriteLog(pcbplc_logger, tDebug, LOG_INFO);

    	++tIndex;

        if(tIndex >= MAX_RS485_PARA)
        {
            sprintf(tDebug, "modbus parameter index(%d) is greater than supported max(%d)\r\n",
            		tIndex, MAX_RS485_PARA);
            WriteLog(pcbplc_logger, tDebug, LOG_ERROR);
            break;
        }
    }
}
