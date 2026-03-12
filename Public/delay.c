/**
  ******************************************************************************
  * @file    Public/delay.c
  * @author  User
  * @version V1.0.0
  * @date    2026-03-12
  * @brief   延迟函数模块源文件
  ******************************************************************************
  */

#include "delay.h"

/**
  * @brief  微秒级延迟
  * @param  us: 延迟微秒数
  * @retval 无
  * @note   基于CPU循环的延迟实现
  */
void Delay_us(uint32_t us)
{
    uint32_t ticks;
    uint32_t told, tnow, tcnt = 0;
    uint32_t reload = SysTick->LOAD;
    
    ticks = us * (SystemCoreClock / 1000000);
    told = SysTick->VAL;
    
    while (tcnt < ticks)
    {
        tnow = SysTick->VAL;
        if (tnow != told)
        {
            if (tnow < told)
            {
                tcnt += told - tnow;
            }
            else
            {
                tcnt += reload - tnow + told;
            }
            told = tnow;
        }
    }
}

/**
  * @brief  毫秒级延迟
  * @param  ms: 延迟毫秒数
  * @retval 无
  * @note   通过调用Delay_us实现
  */
void Delay_ms(uint32_t ms)
{
    while (ms--)
    {
        Delay_us(1000);
    }
}

/**
  * @brief  秒级延迟
  * @param  s: 延迟秒数
  * @retval 无
  * @note   通过调用Delay_ms实现
  */
void Delay_s(uint32_t s)
{
    while (s--)
    {
        Delay_ms(1000);
    }
}
