#ifndef __PARAMETER_H__
#define __PARAMETER_H__

#include "definition.h"

#ifdef __cplusplus
extern "C"{
#endif
	
//extern TIMER_TypeDef STARTUP_st;
extern sData_single_management_TypeDef sData_single_management;
extern sFunctionCode_TypeDef sFunctionCode;
extern sMeasureSection_TypeDef MeasureSection;
extern Flash_Addr_TypeDef Flash_Addr;	
extern sCalendar_management_TypeDef sCalendar_management;	
//extern sData_single_management_TypeDef sData_single_management;	
	extern sCalculation_management_TypeDef sCalculation_management;
#ifdef __cplusplus
} // extern "C"
#endif

#endif
