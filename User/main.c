/**
  ******************************************************************************
  * @file    User/main.c
  * @author  User
  * @version V1.0.0
  * @date    2026-03-12
  * @brief   主程序文件
  ******************************************************************************
  */

#include "stm32f10x.h"                  // Device header
#include "gpio.h"                       // GPIO操作模块
#include "delay.h"                      // 延迟函数模块

int main(void)
{
	GPIO_Configuration();  // 初始化GPIO
	LED_On();             // 点亮LED
	
	while (1)
	{
		LED_Toggle();       // 切换LED状态
		Delay_ms(500);      // 延时500毫秒
	}
}
