#include "LedController.h"
//Constructor implementation
//Use initializer list to set default ESP32 PWM parameters
LedController::LedController(int pin,int channel)
   :_pin(pin),_pwmChannel(channel),_pwmFrep(5000),_pwmResolution(8){}

   void LedController::begin()
   {
	//Configure standard GPIO for ON/OFF/BLINK
	pinMode(_pin,OUTPUT);
	digitalWrite(_pin,LOW);

    //Configure ESP32 hardware PWM
	ledcSetup(_pwmChannel,_pwmFrep,_pwmResolution);
	ledcAttachPin(_pin,_pwmChannel);
	}

	void LedController::on()
	{
		//Write max duty cycle
		ledcWrite(_pwmChannel,255);
	}

	void LedController::off()
	{
		//Write 0 duty cycle
		ledcWrite(_pwmChannel,0);
	}

	void LedController::blink(int times,int intervalMs)
	{
        for (int i = 0; i < times; i++)
		{
			/* code */
			on();
			delay(intervalMs);
			off();
			delay(intervalMs);
		}
		
	}

	void LedController::breath()
	{
		// Fade IN: Gradually increase duty cycle from 0 to 255
		for (int dutyCycle = 0; dutyCycle <= 255; dutyCycle++)
		{
			/* code */
			ledcWrite(_pwmChannel,dutyCycle);
			delay(5);
		}
		//Fade OUT: Gradually decrease duty cycle from 255 to 0
		for (int dutyCycle = 255; dutyCycle >=0; dutyCycle--)
		{
			/* code */
			ledcWrite(_pwmChannel,dutyCycle);
			delay(5);
		}
		 //Rest interval between human-like breaths
		 delay(300);
		//Ensure it's completely OFF
		off();
	}