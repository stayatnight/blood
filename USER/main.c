#include "delay.h"
#include "sys.h"
#include "adc.h"
#include "dma.h"
#include "usart.h"
#include "gpio.h"
#include "task.h"
#include "parameter.h"
#include "rtc.h"
#include "usart2.h"
#include "hc05.h"
#include "flash.h"
#include "timer.h"
#include "wkup.h"
#include "iwdg.h"
 

extern u16 peak_number;
extern u16 peak_number;
extern u32 Standby_Time;//
int i;
 int main(void)
 {	
	 u16 len,t;
	delay_init();	    	 //延时函数初始化	
	NVIC_Configuration();// 设置中断优先级分组
	uart_init(115200);	 //串口初始化为115200
	Adc_Init();	//ADC初始化
	VALVE_Init();//阀初始化
	MOTOR_Init();//电机初始化
	TIM3_Int_Init(9999,35999);

	 //2Khz的计数频率，计数到10000为5s  
//	IWDG_Init(4,1250);    //与分频数为64,重载值为1250,溢出时间2s	  
//	MYDMA_Config(DMA1_Channel1,(u32)&USART1->DR,(u32)SendBuff,(TEXT_LENTH+2)*100);//DMA1通道4,外设为串口1,存储器为SendBuff,长(TEXT_LENTH+2)*100.
	
	 
	 //*************RTC初始化	************************//
 	while(RTC_Init())		
	{ 
		delay_ms(50);
	}
		 printf("mmm\r\n");
	//*************RTC初始化	成功********************//
	
	//*************BLUETOOTH初始化	******************//
	while(HC05_Init()) 		//初始化ATK-HC05模块  
	{
		printf("ATK-HC05 Error\r\n");
		delay_ms(50);
	}	
	printf("ATK-HC05 OK\r\n");
	
	//*************BLUETOOTH初始化	成功********************//
	
//	RTC_WaitForLastTask();	//等待最近一次对RTC寄存器的写操作完成	
//	RTC_Set(2018,4,25,17,20,10);  //设置时间	
//	RTC_Get();//更新时间 
//	printf("%d:%d:%d\r\n",calendar.hour,calendar.min,calendar.sec);
//	RTC_WaitForLastTask();	//等待最近一次对RTC寄存器的写操作完成	
//  RTC_SetAlarm(RTC_GetCounter()+Standby_Time);
	//*************BLUETOOTH初始化	成功**************//
	
	while(1)
	{
		
		HC05_CFG_CMDshow();	
		//IWDG_Feed();
		execution_instruction();
		
	}
	
} 



