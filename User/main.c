#include "stm32f10x.h"                  // Device header
#include "OLED.h"
#include "LED.h"
#include "Delay.h"
#include "Timer.h"
#include "Key.h"
#include "MPU6050.h"
#include "Motor.h"
#include "Encoder.h"
#include "Serial.h"
#include "BlueSerial.h"
int16_t AX,AY,AZ,GX,GY,GZ;
//static int count = 0;
int8_t PWML,PWMR = 0;
int16_t SpeedL,SpeedR;
uint8_t KeyNum;
uint8_t Num = 0;
int main(void)
{	
	BlueSerial_Init();
	Serial_Init();
	OLED_Init();
	LED_Init();
	Timer_Init();
	MPU6050_Init();
	Key_Init();
	Motor_Init();
	Encoder_Init();
	while (1)
	{
		MPU6050_GetData(&AX,&AY,&AZ,&GX,&GY,&GZ);
		KeyNum = Key_GetNum();
		if(KeyNum == 1)
		PWML += 10;
		if(KeyNum == 2)
		PWML -= 10;
		if(KeyNum == 3)
		PWMR += 10;
		if(KeyNum == 4)
		PWMR -= 10;
		Motor_SetPWM(PWML,1);
		Motor_SetPWM(PWMR,2);
		OLED_Printf(0,0,OLED_8X16,"PWML = %+04d",PWML);
		OLED_Printf(0,16,OLED_8X16,"PWMR = %+04d",PWMR);
		OLED_Printf(0,32,OLED_8X16,"SpeedL = %+04d",SpeedL);
		OLED_Printf(0,48,OLED_8X16,"SpeedR = %+04d",SpeedR);
		OLED_Update();
	}
}

void TIM1_UP_IRQHandler(void)
{
	static uint16_t COUNT = 0;
	if (TIM_GetITStatus(TIM1, TIM_IT_Update) == SET)
	{
		COUNT ++;
		Key_Tick();
		if(COUNT == 50)
		{
			COUNT = 0;
			SpeedL = Encoder_Get(1);
			SpeedR = Encoder_Get(2);
		}
		TIM_ClearITPendingBit(TIM1, TIM_IT_Update);
	}
}

