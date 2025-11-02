#include "stm32f10x.h"                  // Device header

int main(void)
{
	// GPIOC Enable
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOC, ENABLE);
	
	// PC13 Init
	GPIO_InitTypeDef gpioInitStruct;
	gpioInitStruct.GPIO_Mode = GPIO_Mode_Out_PP;
	gpioInitStruct.GPIO_Speed = GPIO_Speed_50MHz;
	gpioInitStruct.GPIO_Pin = GPIO_Pin_13;
	GPIO_Init(GPIOC, &gpioInitStruct);
	
	// LED On / Off
	// GPIO_SetBits(GPIOC, GPIO_Pin_13);
	GPIO_ResetBits(GPIOC, GPIO_Pin_13);
	
	while(1)
	{
		
	}
}
