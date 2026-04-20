#ifndef LED_CONTROLLER_H
#define LED_CONTROLLER_H

#include <Arduino.h>
/**
 * @brief LED Controller Class for ESP32
 * Encapsulates GPIO and hardware PWM (ledc) logic
 */
class LedController{
	private:
	int _pin;  //GPIO Pin connected to LED
	int _pwmChannel;  //ESP32 ledc channel
	int _pwmFrep;   //PWM frequency in Hz
	int _pwmResolution; //PWM resolution
    public:
	/**
	 * @brief Constructor
	 * @param pin The GPIO pin number
	 * @param channel The ledc channel (default 0)
	 */
    LedController(int pin,int channel=0);
	/**
	 * @brief Initialize hardware configurations
	 */
	void begin();

	/**
	 * @brief Turn LED completely ON
	 * 
	 */
	void on();

	/**
	 * @brief Turn LED completely OFF
	 * 
	 */
	void off();

	/**
	 * @brief Blink the LED
	 * @param times Number of blinks
	 * @param intervalMs Delay between toggles in milliseconds
	 */
	void blink(int times,int intervalMs=200);
	/**
	 * @brief Execute one complete PWM breathing cycle
	 * Smoothly fades IN and OUT
	 */
	void breath();

};

#endif //LED_CONTROLLER_H
