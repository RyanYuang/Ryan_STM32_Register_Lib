#include "Ryan_LED.h"

ST_STATUS GPIO_Config(Ryan_GPIO_t *gpio)
{
  ST_STATUS ret = STM32_OK;
  //1. Check the parament is legal
  if(NULL == gpio)
  {
    ret = STM32_ERROR;
    return ret;
  }
  
	// 开启 GPIOC的时钟
	*(volatile unsigned int*)RCC_AHB1ENR |= (0x01 << 3);

  // 设置PC13的模式为输出
  //Check the member is legal
  if(gpio->mode > OUTPUT)
  {
    ret = STM32_ERROR;
    return ret;
  }
  *GPIOC_MODER  |= gpio->mode << (gpio->pin * 2);

  // 设置PC13的输出类型为推挽
  //Check the member is legal
  if(gpio->type > OPEN_DRAIN)
  {
    ret = STM32_ERROR;
    return ret;
  }
  *(volatile unsigned int*)GPIOC_OTYPER |= gpio->type << gpio->pin;

  // 设置PC13的输出速度为最快
  if(gpio->speed > HIGH)
  {
    ret = STM32_ERROR;
    return ret;
  }
  *(volatile unsigned int*)GPIOC_OSPEEDR |= gpio->speed << gpio->pin;


  // 设置无上拉下拉电阻
  if(gpio->res > RESERVED)
  {
    ret = STM32_ERROR;
    return ret;
  }
  *(volatile unsigned int*)GPIOC_PUPDR |= gpio->res << (gpio->pin * 2);

  return ret;
}


 void GPIO_WritePin(RYAN_GPIO_PIN pin, RYAN_GPIO_OUTPUT_LEVEL level)
{
  // 设置GPIO电平
  // BSRR atomic operation 
  if(level == RYAN_GPIO_LOW)
  {
    *(volatile unsigned int*)GPIOC_BSRR |= (1 << pin);
  }
  else
  {
    *(volatile unsigned int*)GPIOC_BSRR |= (1 << (pin + 16));
  }
}
