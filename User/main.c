#include "stm32f10x.h"                  // Device header
#include "FreeRTOS.h"
#include "task.h"
void LED_Init(void);
void vLED1Task(void *pvParameters)
{
	while(1)
	{
		GPIO_SetBits(GPIOA,GPIO_Pin_5);
		vTaskDelay(pdMS_TO_TICKS(1000));
		GPIO_ResetBits(GPIOA,GPIO_Pin_5);
		vTaskDelay(pdMS_TO_TICKS(1000));
	}
}
void vLED2Task(void *pvParameters)
{
	while(1)
	{
		GPIO_SetBits(GPIOA,GPIO_Pin_6);
		vTaskDelay(pdMS_TO_TICKS(300));
		GPIO_ResetBits(GPIOA,GPIO_Pin_6);
		vTaskDelay(pdMS_TO_TICKS(300));
	}
}
int main(void)
{	
	LED_Init();
	xTaskCreate(vLED1Task, "LED1", 128, NULL, 1, NULL);
	xTaskCreate(vLED2Task, "LED2", 128, NULL, 1, NULL);
	vTaskStartScheduler();
	while (1)
	{
		
	}
}


void LED_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_5 | GPIO_Pin_6;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_10MHz;
	GPIO_Init(GPIOA,&GPIO_InitStructure);
}
