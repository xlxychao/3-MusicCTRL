/**
  ******************************************************************************
  * @file    Public/delay.h
  * @author  User
  * @version V1.0.0
  * @date    2026-03-12
  * @brief   延迟函数模块头文件
  ******************************************************************************
  */

#ifndef __DELAY_H
#define __DELAY_H

#include "stm32f10x.h"

/**
  * @brief  微秒级延迟
  * @param  us: 延迟微秒数
  * @retval 无
  */
void Delay_us(uint32_t us);

/**
  * @brief  毫秒级延迟
  * @param  ms: 延迟毫秒数
  * @retval 无
  */
void Delay_ms(uint32_t ms);

/**
  * @brief  秒级延迟
  * @param  s: 延迟秒数
  * @retval 无
  */
void Delay_s(uint32_t s);

#endif /* __DELAY_H */
