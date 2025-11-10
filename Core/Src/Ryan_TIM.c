#include "Ryan_TIM.h"

void Ryan_TIM_Init(TIM_TypeDef* TIMx,uint32_t Prescaler,uint32_t AutoReload)
{
	uint32_t CR1_Val = 0;
	uint32_t PSC_Val = 0;
	uint32_t ARR_Val = 0;
	
		// 开启RCC时钟
	RCC->APB2ENR |= RCC_APB2ENR_TIM1EN;
	
  // 1. 设置分频系数
	CR1_Val |= 0x0 	<< CKD; 	// 不分频
	// 2. 设置预分配预装载
	CR1_Val |= 0x1 	<< ARPE; 	// 开启预分频预装载
	// 3. 设置对齐模式
	CR1_Val |= 0x1 	<< CMS; 	// 开启预分频预装载
	// 4. 设置计数方向
	CR1_Val |= 0x00 << DIR;		// 向上计数模式
	// 5. 设置单脉冲模式
	CR1_Val |= 0x01 << OPM;		// 单脉冲模式
	// 6. 设置更新请求源
	CR1_Val |= 0x01 << URS;		// 只有溢出才能触发中断
	// 7. 设置更新使能
	CR1_Val |= 0x00 << UDIS;	// 开启UEV
	// 8. 设置计数器使能
	CR1_Val |= 0x00 << CEN;		// 关闭计数器
	
	// 设置 预分频寄存器
	PSC_Val = Prescaler;
	
	// 设置自动重载寄存器
	ARR_Val = AutoReload;
	
	
	// 装载寄存器
	TIMx->PSC = PSC_Val;
	
	TIMx->ARR = ARR_Val;
	
	TIMx->CR1 = CR1_Val;
	
}

void TIM_Enable(TIM_TypeDef* TIMx)
{
	TIMx->CR1 |= (0x01 << CEN);
}

void TIM_Disable(TIM_TypeDef* TIMx)
{
	TIMx->CR1 &= (0x01 << CEN);
}
