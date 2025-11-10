/* 
    RYAN_LED.h
*/
#ifndef __RYAN_LED_H__
#define __RYAN_LED_H__

#include "stm32f4xx.h"
#include "ST_Sys.h"

 /* ******************* 寄存器地址 ******************* */
// RCC AHB1外设使能寄存器的内存地址 RCC AHB1 peripheral clock enable register
// 这里的AHB1PERIPH_BASE = (PERIPH_BASE) + 0x00020000UL
#define RCC_AHB1ENR ((volatile unsigned int*)(RCC_BASE + 0x30))

// GPIOC的外设基地址 AHB1PERIPH_BASE + 0x0800UL

// GPIOC_MODER(0x00)
#define GPIOC_MODER ((volatile unsigned int*)(GPIOC_BASE + 0x00))
// GPIOC_OTYPER(0x04)
#define GPIOC_OTYPER ((volatile unsigned int*)(GPIOC_BASE + 0x04))
// GPIOC_OSPEEDR(0x08)
#define GPIOC_OSPEEDR ((volatile unsigned int*)(GPIOC_BASE + 0x08))
// GPIOC_PUPDR(0x0C)
#define GPIOC_PUPDR ((volatile unsigned int*)(GPIOC_BASE + 0x0C))
// GPIOC_IDR(0x10)
#define GPIOC_IDR ((volatile unsigned int*)(GPIOC_BASE + 0x10))
// GPIOC_ODR(0x14)
#define GPIOC_ODR ((volatile unsigned int*)(GPIOC_BASE + 0x14))
// GPIOC_BSRR(0x18)
#define GPIOC_BSRR ((volatile unsigned int*)(GPIOC_BASE + 0x18))
// GPIOC_LCKR(0x1C)
#define GPIOC_LCKR ((volatile unsigned int*)(GPIOC_BASE + 0x1C))
// GPIOC_AFRL(0x20)
#define GPIOC_AFRL ((volatile unsigned int*)(GPIOC_BASE + 0x20))
// GPIOC_AFRH(0x24)
#define GPIOC_AFRH ((volatile unsigned int*)(GPIOC_BASE + 0x24))
 /* ********************************* 寄存器地址 ********************************* */

 /* ********************************* 功能枚举 ********************************* */



/* ********** GPIO模式选择 ********** */
typedef enum
{
	INPUT = 0x00,
	OUTPUT,
	AF_OUTPUT,
	ANALOG
}RYAN_GPIO_MODE;

/* ********** GPIO输出类型选择 ********** */
typedef enum
{
	 PUSH_PULL = 0,
	 OPEN_DRAIN
}RYAN_GPIO_OUTPUT_TYPE;

/* ********** GPIO输出速度 ********** */
typedef enum
{
	LOW = 0,
	MEDIUM,
	FAST,
	HIGH
}RYAN_GPIO_OUTPUT_SPEED;

/* ********** GPIO上下电阻 ********** */
typedef enum
{
	 NONE = 0,
   PULL_UP,
   PULL_DOWN,
   RESERVED
}RYAN_GPIO_RES;

// GPIO 输出电平设置
typedef enum
{
  RYAN_GPIO_LOW = 0,
  RYAN_GPIO_HIGH
}RYAN_GPIO_OUTPUT_LEVEL;

// GPIO 引脚号
typedef enum
{
  RYAN_GPIO_PIN_0 = 0,
  RYAN_GPIO_PIN_1,
  RYAN_GPIO_PIN_2,
  RYAN_GPIO_PIN_3,
  RYAN_GPIO_PIN_4,
  RYAN_GPIO_PIN_5,
  RYAN_GPIO_PIN_6,
  RYAN_GPIO_PIN_7,
  RYAN_GPIO_PIN_8,
  RYAN_GPIO_PIN_9,
  RYAN_GPIO_PIN_10,
  RYAN_GPIO_PIN_12,
  RYAN_GPIO_PIN_11,
  RYAN_GPIO_PIN_13,
  RYAN_GPIO_PIN_14,
  RYAN_GPIO_PIN_15
}RYAN_GPIO_PIN;

typedef struct 
{
  RYAN_GPIO_PIN pin;
  RYAN_GPIO_MODE mode;
  RYAN_GPIO_OUTPUT_TYPE type;
  RYAN_GPIO_OUTPUT_SPEED speed;
  RYAN_GPIO_RES res;
  RYAN_GPIO_OUTPUT_LEVEL level;
}Ryan_GPIO_t;

ST_STATUS GPIO_Config(Ryan_GPIO_t *gpio);
void GPIO_WritePin(RYAN_GPIO_PIN pin, RYAN_GPIO_OUTPUT_LEVEL level);

#endif
