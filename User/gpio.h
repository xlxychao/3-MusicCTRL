/**
  ******************************************************************************
  * @file    User/gpio.h
  * @author  User
  * @version V1.0.0
  * @date    2026-03-12
  * @brief   GPIO操作模块头文件
  ******************************************************************************
  */

#ifndef __GPIO_H
#define __GPIO_H

#include "stm32f10x.h"

/* LED引脚定义 */
#define LED_PORT        GPIOC
#define LED_PIN         GPIO_Pin_13
#define LED_PORT_CLK    RCC_APB2Periph_GPIOC

void GPIO_Configuration(void);
void LED_On(void);
void LED_Off(void);
void LED_Toggle(void);

#endif /* __GPIO_H */
