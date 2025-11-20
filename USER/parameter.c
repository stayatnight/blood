#include "parameter.h"

Flash_Addr_TypeDef Flash_Addr={
 
	0X08020000,
	0X08020002,
	0X08020010,
	0X08020010,
	
	
};
sFunctionCode_TypeDef sFunctionCode = {
	None_Error,
	2,
	MeasureMode0,
	0,
};

 sMeasureSection_TypeDef MeasureSection = {  //
  0,
  0,
  0,
  0,
	0,
};
//TIMER_TypeDef STARTUP_st = {
//	.beginTime = 0,
//	.endTime = 0,
//  .deltaTime = 0
//};

sData_single_management_TypeDef sData_single_management = {
	0,
	0,
	0,
	0,
	0,
	0,
	0,
	0,
	0,
	0,
	0,
	{0},
	0,
	0,
	0,
	
};
sCalculation_management_TypeDef sCalculation_management = {
	0,
	0,
	0,
	0,
};
sCalendar_management_TypeDef sCalendar_management;
