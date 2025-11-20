#ifndef _DEFINITION_H__
#define _DEFINITION_H__

#include <stdint.h>
#include "sys.h"

#ifdef __cplusplus
 extern "C" {
#endif /* __cplusplus */

/*******************************************************************************************/
typedef enum
{
  None_Error=0,
	YALI_Over_300,
  Over_MAX_PRINT,
	PD_Over_PS,

}eErrorMode;
	 
typedef struct {
	int Mode_Addr;
	int IIC_times_Addr;
	int IIC_attach_Addr;
	int IIC_syn_Addr;
	
} Flash_Addr_TypeDef;
		
typedef enum
{
	None=1,
	ConfigParameter,
	StartMeasure,
	Synchronous,
	TimeCalibrate,
	CloseMotor,
	OpenMotor,
	CloseValve,
	OpenValve,
	CloseMotorValve,
	OpenMotorValve,
	FeedDog,
}eFunctionCode;

typedef enum
{
	TimeZone1=1,
	TimeZone2,
	TimeZone3,
	TimeZone4,
	TimeZone5,
	TimeZone6,
	TimeZone7,
}eTimeZoneDiv;

typedef enum
{
	
	MeasureMode0,
	MeasureMode1,
	MeasureMode2,
	MeasureMode3,
	MeasureMode4,

}eMeasureMode;

typedef struct
{
	eErrorMode  ErrorMode;
	eFunctionCode FunctionCode;
	eMeasureMode MeasureMode;
	u8 feed_dog;
	
}sFunctionCode_TypeDef;

typedef struct
{
  uint8_t TimeDiv;
	uint8_t M_number;
	uint8_t TimeUp;
	eTimeZoneDiv TimeZoneDiv;
	u16 All_times;
	
	
}sMeasureSection_TypeDef;

typedef struct
{
//	uint8_t    	data_saved_flag;
//	uint8_t			data_measure_completed_flag;
//	uint8_t			adc_measure_completed_flag;
	 u8 		data_number;              //多次测量模式测量次数
	 u16    YALI_PD_insert_mmgh;      //收缩压差值
	 u16    YALI_PS_insert_mmgh;      //舒张压差值
	 u16		adc_number;
	 u16		base_number;
	float   Averg_HR;   //脉率
//	uint8_t			data_group_number;
   u16  	ADC_ConvertedValue0[3000];	 //脉搏模数转换值
	 float	ADC_ConvertedValue1[3000];	 //压力模数转换值
	
   u16  	ADC_ConvertedValue2[50];	   //不打气前50个点
	 float  ADC_ConvertedValue_yali31[31];	 //存放31个压力模数转换值
	 u16  	ADC_ConvertedValue_maibo31[31];	 //存放31个脉搏模数转换值
	
	 u16   	ADC_peak_maibo[300];  //存放所有有用的脉搏峰值
	 u16    ADC_peak_position[300];  //存放所有有用的脉搏峰值位置
	
//	uint16_t    ADC_value0_over_2000_flag;
	 u8    ReStart_Times_flag;
	 u8    ReStart_flag;
}sData_single_management_TypeDef;

typedef struct 
{
	uint8_t  hour;
	uint8_t  min;
	uint8_t  sec;			
	uint16_t w_year;
	uint8_t  w_month;
	uint8_t  w_date;
	uint8_t  week;		 
}sCalendar_management_TypeDef;
	 
	 typedef struct
{
	uint8_t   			HR;       //心率
	u16 	PS,PM,PD;	//收缩压、平均压、舒展压的值
}sCalculation_management_TypeDef;



//typedef struct
//{
//	uint8_t		data_measure_completed_flag;
//	uint8_t 	 	data_number;
//  uint16_t  Adc_ConvertedValue0;	 //压力模数转换值
//	uint16_t  Adc_ConvertedValue1;	 //脉搏模数转换值	
//}sData_RepeatMeasure_management_TypeDef; //不打气前50个点


#ifdef __cplusplus
}
#endif /* __cplusplus */

#endif
