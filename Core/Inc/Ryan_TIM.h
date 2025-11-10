#ifndef RYAN_TIM_H__
#define RYAN_TIM_H__

#include "stm32f4xx.h"
#include "ST_Sys.h"

// TBD: 初始化函数
// TBD: 使能函数
// TBD：配置结构体
/* 移位枚举 */

/* 控制寄存器 1 */
typedef enum
{
	CEN 	= 0,
	UDIS 	= 1,
	URS 	= 2,
	OPM 	= 3,
	DIR 	= 4,
	CMS 	= 5,	/* [5:6] */
	ARPE 	= 7,
	CKD		= 8
}CR1_Offset;



/* ******************* 函数 ******************* */
void Ryan_TIM_Init(TIM_TypeDef* TIMx,uint32_t Prescaler,uint32_t AutoReload);
void TIM_Enable(TIM_TypeDef* TIMx);
void TIM_Disable(TIM_TypeDef* TIMx);



#endif

