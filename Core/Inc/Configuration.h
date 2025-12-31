/*
 * Configuration.h
 *
 *  Created on: Jan 9, 2023
 *      Author: Shreyanss
 */

#ifndef INC_CONFIGURATION_H_
#define INC_CONFIGURATION_H_

/**************************************************************************//**
 * define
 *****************************************************************************/

#define DEFAULT_HW_VERSION					"x.x.x"
#define DEFAULT_FV_VERSION					"1.0.0.28"  //change this version for Ganga river project
#define DEFAULT_PLC_VERSION					"x.x.x"
#define DEFAULT_REC_VERSION					"x.x.x"
#define DEFAULT_LOGRATE						1
#define DEFAULT_RTUID						1

#define DEFAULT_CLIENTID					1
#define DEFAULT_READERID					1
#define DEFAULT_PROJECT_CODE  				"xyz"
#define DEFAULT_SITE_NAME	  				"xyz"
#define DEFAULT_TIME_ZONE	  				"+5:30"
#define DEFAULT_TIME_ZONE_SIGN				0
#define DEFAULT_TIME_ZONE_HOURS				5
#define DEFAULT_TIME_ZONE_MINUTES			30
#define DEFAULT_DAY_NIGHT_REBOOT			0
#define DEFAULT_LAT							23.04981//23.4511
#define DEFAULT_LOGITUDE					72.50129//72.5689

#define DEFAULT_DI							16
#define DEFAULT_DO							8
#define DEFAULT_AI							6
#define DEFAULT_AI_CH_TYPE					1
#define DEFAULT_SCALE_LO					4
#define DEFAULT_SCALE_HI					20
#define DEFAULT_CALZ						4
#define DEFAULT_CALS						20

#define DEFAULT_MAILOWCAL_MA				1115	//1086
#define DEFAULT_MAILOWMIDCAL_MA				13577	//4114
#define DEFAULT_MAIMIDCAL_MA				32341	//32766
#define DEFAULT_MAIHIGHCAL_MA				63874	//644251115	13577	32341	63874


#define DEFAULT_MAILOWCAL_MA_POINT			0
#define DEFAULT_MAILOWMIDCAL_MA_POINT		4
#define DEFAULT_MAIMIDCAL_MA_POINT			10
#define DEFAULT_MAIHIGHCAL_MA_POINT			20

#define DEFAULT_MAILOWCAL_V					441
#define DEFAULT_MAILOWMIDCAL_V				13021
#define DEFAULT_MAIMIDCAL_V					32043
#define DEFAULT_MAIHIGHCAL_V				63429

#define DEFAULT_MAILOWCAL_V_POINT			0
#define DEFAULT_MAILOWMIDCAL_V_POINT		0.5
#define DEFAULT_MAIMIDCAL_V_POINT			5
#define DEFAULT_MAIHIGHCAL_V_POINT			10

#define DEFAULT_RS232_1_ENABLE				1
#define DEFAULT_RS232_1_PROTCOL				1
#define DEFAULT_RS232_1_MASTER_SLAVE		3
#define DEFAULT_RS232_1_BAUDRATE			9600
#define DEFAULT_RS232_1_PORT_ID				COM_RS232_1
#define DEFAULT_RS232_1_POLL_FRQ			100 //ms

#define DEFAULT_RS232_2_ENABLE				1
#define DEFAULT_RS232_2_PROTCOL				1
#define DEFAULT_RS232_2_MASTER_SLAVE		5
#define DEFAULT_RS232_2_BAUDRATE			9600
#define DEFAULT_RS232_2_PORT_ID				COM_RS232_2
#define DEFAULT_RS232_2_POLL_FRQ			100

#define DEFAULT_RS485_1_ENABLE				1
#define DEFAULT_RS485_1_PROTCOL				1
#define DEFAULT_RS485_1_MASTER_SLAVE		4
#define DEFAULT_RS485_1_BAUDRATE			9600
#define DEFAULT_RS485_1_PORT_ID				COM_RS485_1
#define DEFAULT_RS485_1_POLL_FRQ			100

#define DEFAULT_RS485_2_ENABLE				1
#define DEFAULT_RS485_2_PROTCOL				1
#define DEFAULT_RS485_2_MASTER_SLAVE		3
#define DEFAULT_RS485_2_BAUDRATE			9600
#define DEFAULT_RS485_2_PORT_ID				COM_RS485_2
#define DEFAULT_RS485_2_POLL_FRQ			100

#define DEFAULT_ETHERNET_ENABLE  				1
#define DEFAULT_ETHERNET_DHCP_ENABLE  			0
#define DEFAULT_ETHERNET_MODBUS_TCP_ENABLE  	1
#define DEFAULT_ETHERNET_MODBUS_TCP_SER_CLIENT  0

#define DEFAULT_ETHERNET_IP_0  					199
#define DEFAULT_ETHERNET_IP_1  					199
#define DEFAULT_ETHERNET_IP_2  					51
#define DEFAULT_ETHERNET_IP_3  					228

#define DEFAULT_ETHERNET_SUBNET_0  				255
#define DEFAULT_ETHERNET_SUBNET_1  				255
#define DEFAULT_ETHERNET_SUBNET_2  				254
#define DEFAULT_ETHERNET_SUBNET_3  				0

#define DEFAULT_ETHERNET_GATEWAY_0  			199
#define DEFAULT_ETHERNET_GATEWAY_1  			199
#define DEFAULT_ETHERNET_GATEWAY_2  			50
#define DEFAULT_ETHERNET_GATEWAY_3  			3

#define DEFAULT_ETHERNET_DNS1_0  				0
#define DEFAULT_ETHERNET_DNS1_1  				0
#define DEFAULT_ETHERNET_DNS1_2  				0
#define DEFAULT_ETHERNET_DNS1_3  				0

#define DEFAULT_ETHERNET_DNS2_0  				0
#define DEFAULT_ETHERNET_DNS2_1  				0
#define DEFAULT_ETHERNET_DNS2_2  				0
#define DEFAULT_ETHERNET_DNS2_3  				0

#define DEFAULT_ETHERNET_MODBUS_TCP_PORT  		502
#define DEFAULT_ETHERNET_MODBUS_TCP_POLL_FRQ    100 //ms
#define DEFAULT_MODEM_ENABLE 					1
#define DEFAULT_MODEM_SERIAL_USB 				0
#define DEFAULT_MODEM_PROTOCOL 					0
#define DEFAULT_MODEM_MQTT_BROKER_IP 			"203.88.128.141"
#define DEFAULT_MODEM_MQTT_BROKER_PORT 			1884
#define DEFAULT_MQTT_COMM_MODE					0
#define DEFAULT_MODEM_MQTT_USR_NAME 			"cimcon"
#define DEFAULT_MODEM_MQTT_USR_PASS 			"cimcon"
#define DEFAULT_MODEM_MQTT_CLIENTID 			"cimcon12345"
#define DEFAULT_MODEM_MQTT_PUB_TOPIC 			"12345678"
#define DEFAULT_MODEM_MQTT_SUB_TOPIC 			"12345678"
#define DEFAULT_MODEM_APN 						"www"
#define DEFAULT_MODEM_MQTT_LIVE_FRQ				5  //sec

#define DEFAULT_BLE_ENABLE 						1

#define DEFAULT_BLE_MAC_0 						1
#define DEFAULT_BLE_MAC_1 						1
#define DEFAULT_BLE_MAC_2 						1
#define DEFAULT_BLE_MAC_3 						1
#define DEFAULT_BLE_MAC_4 						1
#define DEFAULT_BLE_MAC_5 						1

#define DEFAULT_GPS_ENABLE 						1
#define DEFAULT_GPS_POLL_FRQ 					2 //min
#define DEFAULT_SD_ENABLE 						0
#define	DEFAULT_SD_SIZE 						0
#define DEFAULT_DO_MODE 						0
#define DEFAULT_DO_OFF 							0

#define DEFAULT_SCHEDULE_TOTAL_NO 					10
#define DEFAULT_SCHEDULE_ENABLE 					0
#define DEFAULT_SCHEDULE_START_HH 					0
#define DEFAULT_SCHEDULE_START_MIN 					0
#define DEFAULT_SCHEDULE_STOP_HH					0
#define DEFAULT_SCHEDULE_STOP_MIN					0

#define DEFAULT_MODBUS_QUARY_DETAIL_TOTAL_NO  			0
#define DEFAULT_MODBUS_QUARY_DETAIL_RETRY_COUNT  		0
#define DEFAULT_MODBUS_QUARY_DETAIL_TOTAL_PARA_NO		0
#define DEFAULT_MAX_DATA_TAG							0
#define MAX_AI_CHANNEL   								6


/**************************************************************************//**
 * enum
 *****************************************************************************/

// ********************** configuration command Name (CMDDtate)****************************
typedef enum
{
	RTU_INFO = 1,
	CUST_INFO,
	AI_DI_DO_INFO,
	SERIAL_INFO,
	ETHERNET_INFO,
	CELL_MODEM_INFO,
	BLE_INFO,
	GPS_INFO,
	SD_CARD_INFO,
	RTC_INFO,
	HISTORY_LOGRATE_INFO,
	DO_MODE_INFO,
	SCHEDULE_INFO,
	MODBUS_INFO,
} Configuration_command;

typedef enum
{
	WRITE_CMD = 1,
	READ_CMD  = 2,
} Read_write;






// ********************** RTU Details ****************************
struct RtuDetails //Command 1 for RTU basic Details
{
	int  RTUId ;
	char HW_Version[30];
	char PLC_Version[30];
	char REC_Version[30];
	char Hex_Version[30];
	unsigned char forFutureUse[30];
};

// ********************** Customer Details ***********************
struct CustDetails //Command 2 for Customer basic Details
{
	char Proj_Code[30];
	char Site_Name[30];
	char Time_zone[100];

	int  Client_Id;
	int  Reader_Id;

	double Lattitude;
	double Longitude;

	char reboot_day_night;
	char Timezone_sign;
	char Timezone_hours;
	char Timezone_minutes;

	unsigned char forFutureUse[26];
};

// ********************** AI/DI/DO  Details ***********************
typedef enum
{
	MA4TO20 = 1,
	V0TO10 = 2,
}AI_chanel_types;

struct AIDetails
{
	int Id;

	AI_chanel_types AI_ch_Type;
	float scaleLo;
	float scaleHi;
	float calZ;
	float calS;
	unsigned short int mAiHighCal_mA;  // = 0x0000;
	unsigned short int mAiMidCal_mA;  // = 0x7FFF;
	unsigned short int mAiLowMidCal_mA;   // = 0x0C80;
	unsigned short int mAiLowCal_mA; // = 0xFFFF;

	float mAiHighCal_mA_Point;  // = 0x0000;
	float mAiMidCal_mA_Point;  // = 0x7FFF;
	float mAiLowMidCal_mA_Point;   // = 0x0C80;
	float mAiLowCal_mA_Point; // = 0xFFFF;

	unsigned short int mAiHighCal_V;  // = 0x0000;
	unsigned short int mAiMidCal_V;  // = 0x7FFF;
	unsigned short int mAiLowMidCal_V;   // = 0x0C80;
	unsigned short int mAiLowCal_V; // = 0xFFFF;

	float mAiHighCal_V_Point;  // = 0x0000;
	float mAiMidCal_V_Point;  // = 0x7FFF;
	float mAiLowMidCal_V_Point;   // = 0x0C80;
	float mAiLowCal_V_Point; // = 0xFFFF;
};

struct AIDIDODetails
{
	int Total_Di;
	int Total_Do;
	int Total_Ai;
	struct AIDetails AI_Detail[MAX_AI_CHANNEL];
	unsigned char forFutureUse[100];
};

// **********************Communication  Details ***********************
typedef enum
{
	CONF_DISABLE = 0,
	CONF_ENABLE  = 1,
} Comm_En_Dis;

// **********************Serial Communication  Details ***********************
typedef enum
{
	S_MODBUS_RTU   = 1,
	S_MODBUS_ASCII = 2,
	S_SER_DEB      = 3,
} SComm_Proto;
//
//typedef enum
//{
//	S_MASTER = 1,
//	S_SLAVE  = 2,
//	S_CUSTOM = 3,
//} SComm_Ma_Sl;

//typedef enum
//{
//	S_110 = 0,
//	S_300,
//	S_600,
//	S_1200,
//	S_2400,
//	S_4800,
//	S_9600,
//	S_14400,
//	S_19200,
//	S_38400,
//	S_57600,
//	S_115200,
//	S_128000,
//	S_256000,
//} SComm_Baudrate;

struct Serial_Communication
{
	Comm_En_Dis S_Co_En_Di;
	SComm_Proto S_Protocol;
	mb_masterslave_t S_Ma_sl_Cu;
	unsigned int S_Baudrate;
	unsigned char S_Port_Id;
	int S_Poll_Freq;
	unsigned char forFutureUse[30];
};

struct SCommunication
{
	struct Serial_Communication Rs232_1_Info;
	struct Serial_Communication Rs232_2_Info;
	struct Serial_Communication Rs485_1_Info;
	struct Serial_Communication Rs485_2_Info;
	unsigned char forFutureUse[50];
};

// ********************** Ethernet Communication Details ***********************
typedef enum
{
	E_STATIC = 0,
	E_DHCP   = 1,
} EComm_Mode;

typedef enum
{
	E_SERVER = 1,
	E_CLIENT = 0,
} EComm_Ser_cli;

struct ECommunication
{
	Comm_En_Dis E_Co_En_Di;
	EComm_Mode E_Mode;
	Comm_En_Dis E_Mod_TCP;
	EComm_Ser_cli E_Ser_cli;
	char E_IP_Add[4];
	char E_Subnet_Add[4];
	char E_Gateway_Add[4];
	char E_Preferred_DNS[4];
	char E_Alternate_DNS[4];

	int  E_TCP_Port;
	int  E_Poll_Freq;
	char E_MAC_Add[6];
	unsigned char forFutureUse[94];
};

// ********************** cell Modem Communication Details ***********************
typedef enum
{
	MO_SERIAL = 0,
	MO_USB    = 1,
} MO_Comm_Interface;

typedef enum
{
	MO_MQTT   = 0,
	MO_UDP    = 1,
	MO_DNP3   = 2,
	MO_MQTTS  = 3,
	MO_CUSTOM = 4,
} MO_Comm_Protocol;

struct MQTT_Connection
{
	char MQTT_Bro_IP[20];
	char MQTT_Us_Name[20];
	char MQTT_Us_Pass[20];
	char MQTT_PUB_Topic[50];
	char MQTT_Sub_Topic[50];
	char MQTT_Cli_Id[20];
	int  MQTT_Bro_Port;
	char MQTT_Comm_Mode;
	unsigned char forFutureUse[99];
};

struct ModemCommunication
{
	Comm_En_Dis Mo_Co_En_Di;
	MO_Comm_Interface Mo_Com_Int;
	MO_Comm_Protocol Mo_Proto;
	struct MQTT_Connection MQTT_Conn;
	char Mo_APN[30];
	int MQTT_LiveFreq;
	unsigned char forFutureUse[50];
};

// ********************** BLE/GPS/SD card /Do mode Details ***********************
//typedef enum
//{
//	DO_AUTO = 0,
//	DO_NOT_APPLICABLE,
//	DO_MANUAL,
//} DO_Mode_AU_MA;

struct BLE_Details
{
	Comm_En_Dis BLE_Co_En_Di;
	char BLE_MAC_Add[6];
	unsigned char forFutureUse[20];
};

struct GPS_Details
{
	Comm_En_Dis GPS_Co_En_Di;
	int GPS_Poll_Freq;
	unsigned char forFutureUse[20];
};

struct SD_Card_Details
{
	Comm_En_Dis SD_Card_Co_En_Di;
	int SD_Card_Size;
	unsigned char forFutureUse[20];
};

struct DO_Mode_Details
{
	RtuDoMode_e Do_Mode;
	char DO_Value[35];
	unsigned char forFutureUse[20];
};

// **********************Schedule Configuration ***********************
struct Schedule_Data
{
	Comm_En_Dis Sch_En_Di;
	char Sch_Id;
	char Start_HH;
	char Start_Min;
	char Stop_HH;
	char Stop_Min;
	unsigned char forFutureUse[12];
};

// **********************Modbus Quary Configuration ***********************
typedef enum
{
	MOD_COIL_ST   = 0,
	MOD_INPUT_ST  = 1,
	MOD_HOLD_REG  = 2,
	MOD_INPUT_REG = 3,
} Mod_W_Types;

//typedef enum    // TODO : Sync Accrding to PCBPLC logic
//{
//	DIGITAL_TYPE			= 0,
//	UNSIGNED16_TYPE 		= 1,
//	INTEGER_TYPE 			= 2,
//	SIGNED32_TYPE			= 3,
//	FLOAT_TYPE				= 4,
//	SWFLOAT_TYPE			= 5,
//	UNSIGNED32_TYPE			= 6,
//	SIGNED16_TYPE			= 7,
//	CHAR_STRING_TYPE		= 8,
//	UNSIGN_CHAR_STRING_TYPE = 9,
//}Mod_Data_Types;

struct Modbus_Quary
{
	mb_functioncode_t mFunctionCode;  // Todo : sync Function code with prakshbhai,Harsh,Code logic,,modbus lib
	uint8_t mDataType;	// Todo : sync dataType with prakshbhai,Harsh,Code logic,,modbus lib
	char Mod_Quary_ID;
	int mPortSelection;
	unsigned char mSlaveId;
	int mRegStartAddr;
	unsigned char mNoOfRegister;
	unsigned char forFutureUse[16];
};

struct Modbus_WriteQuary
{
	Mod_W_Types mFunctionCode_write;  // Todo : sync Function code with prakshbhai,Harsh,Code logic,,modbus lib
	uint8_t mDataType_write;	// Todo : sync dataType with prakshbhai,Harsh,Code logic,,modbus lib
	char mWriteQueryNumber;
	int mPortSelection_write;
	unsigned char mSlaveId_write;
	int mRegStartAddr_write;
	unsigned char mNoOfRegister_write;
	unsigned int mValue_write; // for Modbus write to increase data value to 65535 || ticket : https://cimcondigital.atlassian.net/browse/IRTU6000PP-31
	unsigned char mWriteQueryAck;
	unsigned char forFutureUse[16];
};

//unsigned char mSlaveId_write[MAX_WRITE_QUERY];
//unsigned short int mRegStartAddr_write[MAX_WRITE_QUERY];
//unsigned char mNoOfRegister_write[MAX_WRITE_QUERY];
//unsigned char mDataType_write[MAX_WRITE_QUERY];
//unsigned char mFunctionCode_write[MAX_WRITE_QUERY];
//unsigned char mPortSelection_write[MAX_WRITE_QUERY];
//unsigned char mValue_write[MAX_WRITE_QUERY];
//unsigned char mWriteQueryNumber[MAX_WRITE_QUERY];
//unsigned char mWriteQueryAck[MAX_WRITE_QUERY_ACK];

//struct Modbus_Configuration  // unused structure so comment
//{
//	struct Modbus_Quary Mod_Quary[100];
//	char TotalQuery;
//	char RetryCount;
//	int TotalPara;
//};

// **********************RTV time and Historical and LogRate Configuration ***********************
//His_LogRate  => Historical and LogRate
//RTC_D_T  => RTC Time in string

struct Configuration
{
	char  CMD_State;
	char  CMD_Type;
	char  Res_Ack;
	char  RTC_D_T[30];
};


//struct Save_Para
//{
//	int scaleType[MAX_AI_CHANNEL];
//	float calZ[MAX_AI_CHANNEL];
//	float calS[MAX_AI_CHANNEL];
//	float scaleLo[MAX_AI_CHANNEL];
//	float scaleHi[MAX_AI_CHANNEL];
//	unsigned short int mAiLowCal[MAX_AI_CHANNEL];  // = 0x0000;
//	unsigned short int mAiLowMidCal[MAX_AI_CHANNEL];   // = 0x0C80;
//	unsigned short int mAiMidCal[MAX_AI_CHANNEL];  // = 0x7FFF;
//	unsigned short int mAiHighCal[MAX_AI_CHANNEL]; // = 0xFFFF;
//
//	/** Slave ID */
//	unsigned char mSlaveId[MAX_QUERY];
//	unsigned short int mRegStartAddr[MAX_QUERY];
//	unsigned char mNoOfRegister[MAX_QUERY];
//	unsigned char mDataType[MAX_QUERY];
//	unsigned char mFunctionCode[MAX_QUERY];
//	unsigned char mPortSelection[MAX_QUERY];
//
//	Schedule_Configuration Schedule;
//};

/**************************************************************************//**
 * struct
 *****************************************************************************/

struct Save_Para_General
{
	unsigned char checkbyte;							//1
	unsigned char ChecksumOfStuct;						//1+1=2
	uint16_t SizeOfStuct;								//2+2=4
	uint32_t packetId;
	unsigned char forFutureUse1[16];					//4+20=24
	unsigned int rebootCount;
	unsigned int LogRate;
	Comm_En_Dis History_En_Di;
	struct RtuDetails Rtu_Detail;
	struct CustDetails Cust_Detail;
	struct AIDIDODetails AI_DI_DO_Detail;
	struct SCommunication S_Comm;
	struct ECommunication E_Comm;
	struct ModemCommunication Mo_Comm;
	struct BLE_Details bleDetails;
	struct GPS_Details gpsDetails;
	struct SD_Card_Details sdCardDetails;
	struct DO_Mode_Details DoModeDetails;
	unsigned char DeviceID[30];
	unsigned char pro_CheckByte;
};
struct Save_Para_AI_Calibration
{
	unsigned char checkbyte;							//1
	unsigned char ChecksumOfStuct;						//1+1=2
	uint16_t SizeOfStuct;								//2+2=4
	unsigned char forFutureUse1[20];					//4+20=24
	struct AIDetails AI_Detail[MAX_AI_CHANNEL];
	unsigned char DeviceID[30];
};
struct Save_Para_Schedule_Configuration
{
	unsigned char checkbyte;							//1
	unsigned char ChecksumOfStuct;						//1+1=2
	uint16_t SizeOfStuct;								//2+2=4
	unsigned char forFutureUse1[20];					//4+20=24
	int Total_No_Schedule;
	struct Schedule_Data Schedule[85];
};

struct Save_Para_Modbus_Configuration
{
	unsigned char checkbyte;							//1
	unsigned char ChecksumOfStuct;						//1+1=2
	uint16_t SizeOfStuct;								//2+2=4
	unsigned char forFutureUse1[20];					//4+20=24
	char TotalQuery;
	char RetryCount;
	int TotalPara;
	unsigned int mMaxDataTagEnabled;
	struct Modbus_Quary Mod_Quary[100];
};

struct Save_Para_PCBPLC_General_Reg
{
	unsigned char checkbyte;							//1
	unsigned char ChecksumOfStuct;						//1+1=2
	uint16_t SizeOfStuct;
	float General_Reg[1000];
};
////////////////////////***********Added by akshay for SD card support*****************//////////////
typedef struct {
    char filename[64];
    int fd;
    int len;
    int timeout;
    int mode;
    char data[512];
    uint32_t bytes_written;
} file_write_args_t;

/******************  FTP Support ***************/
typedef struct {
    char server_ip[30];
    int server_port;
    char username[32];
    char password[32];
    int context_id;
    int file_type;
    int trans_mode;
    char remote_file[64]; // Remote file path on the FTP server
    char local_file[64];  // Local file to store the read data
    int file_size;        // Size of the file to be read
} FTP_Config_t;


/**************************************************************************//**
 * extern
 *****************************************************************************/

extern struct Save_Para_General EPROM_General;
extern struct Save_Para_AI_Calibration EPROM_AI_Calibration;
extern struct Save_Para_Schedule_Configuration EPROM_Schedule;
extern struct Save_Para_Modbus_Configuration EPROM_Modbus_Quary_Detail;
extern struct Save_Para_PCBPLC_General_Reg EPROM_PCBPLC_General_Reg;
extern struct Modbus_WriteQuary MODBUS_Write[1];
extern struct Configuration Config;
extern struct OTA_hex_Data OTA_store_Data;
extern unsigned char mWriteQueryAck[MAX_WRITE_QUERY_ACK];

void ExtFlash_update_EPROM_General();
void ExtFlash_update_EPROM_Schedule();
void ExtFlash_update_EPROM_Modbus_Quary_Detail();
void ExtFlash_Read_EPROM_General(unsigned char makeDefault);
void ExtFlash_Read_EPROM_Schedule(unsigned char makeDefault);
void ExtFlash_Read_EPROM_Modbus_Quary_Detail(unsigned char makeDefault);
void ExtFlash_update_EPROM_PCBPLC_GENERAL_REG();
void ExtFlash_Read_EPROM_PCBPLC_GENERAL_REG(unsigned char makeDefault);
void ExtFlash_Read_gPlcRecFlash(unsigned char makeDefault);
void ExtFlash_update_gPlcRecFlash();
void ExtFlash_Read_OTA_Data();
void ExtFlash_update_OTA_Data();
void ExtFlash_Read_EPROM_AI_Calibration(unsigned char makeDefault);
void ExtFlash_update_EPROM_AI_Calibration();
void syncExtFlashVariableWithPCBPLCVariable();
JSON_ERROR_RESPONSE Response_Config_Read_JSON_frame(COM_TYPE com_mode , CMD_TYPE CMD, char cmdState, char file_CMD_type, RES_ACK iACK, char * ACK_Response);

#endif /* INC_CONFIGURATION_H_ */
