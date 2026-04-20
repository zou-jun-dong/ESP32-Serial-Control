#include <Arduino.h>
#include "LedController.h"

//Instantiate the LED Controller object on GPIO 4
LedController myLed(4);

void setup()
{
    Serial.begin(115200);
    //Initialize the LED hardware securely
    myLed.begin();
      Serial.println("====================================");
    Serial.println("System: OOP Architecture Initialized");
    Serial.println("====================================");
}

void loop()
{
    //Action 3: Leave only one line in the main loop
    myLed.breath();
}