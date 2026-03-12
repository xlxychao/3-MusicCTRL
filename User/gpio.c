/**
  ******************************************************************************
  * @file    User/gpio.c
  * @author  User
  * @version V1.0.0
  * @date    2026-03-12
  * @brief   GPIO操作模块源文件
  ******************************************************************************
  */

#include "gpio.h"

/**
  * @brief  配置GPIO引脚
  * @param  无
  * @retval 无
  * @note   配置LED_PORT端口的LED_PIN引脚为推挽输出模式
  */
void GPIO_Configuration(void)
{
    /* 使能LED_PORT时钟 */
    RCC_APB2PeriphClockCmd(LED_PORT_CLK, ENABLE);
    
    /* 配置GPIO结构体 */
    GPIO_InitTypeDef GPIO_InitStructure;
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;    // 推挽输出模式
    GPIO_InitStructure.GPIO_Pin = LED_PIN;              // 选择LED_PIN
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;   // 输出速度50MHz
    
    /* 初始化GPIO */
    GPIO_Init(LED_PORT, &GPIO_InitStructure);
}

/**
  * @brief  点亮LED
  * @param  无
  * @retval 无
  * @note   将LED_PORT的LED_PIN引脚设置为低电平，点亮LED
  */
void LED_On(void)
{
    GPIO_ResetBits(LED_PORT, LED_PIN);
}

/**
  * @brief  关闭LED
  * @param  无
  * @retval 无
  * @note   将LED_PORT的LED_PIN引脚设置为高电平，关闭LED
  */
void LED_Off(void)
{
    GPIO_SetBits(LED_PORT, LED_PIN);
}

/**
  * @brief  切换LED状态
  * @param  无
  * @retval 无
  * @note   读取当前LED状态并切换
  */
void LED_Toggle(void)
{
    if (GPIO_ReadOutputDataBit(LED_PORT, LED_PIN) == Bit_SET)
    {
        /* 当前为高电平，切换为低电平 */
        GPIO_ResetBits(LED_PORT, LED_PIN);
    }
    else
    {
        /* 当前为低电平，切换为高电平 */
        GPIO_SetBits(LED_PORT, LED_PIN);
    }
}
