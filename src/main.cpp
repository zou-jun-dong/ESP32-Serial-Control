#include <Arduino.h>
//Define the GPIO pin connected to the physical LED
const int LED_PIN=4;
void setup()
{
    //Initialize serial communication at a baud rate of 115200
    Serial.begin(115200);
    //Configure the LED pin as an output device
    pinMode(LED_PIN,OUTPUT);
    //Set initial state: turn off the LED(Low voltage)
    digitalWrite(LED_PIN,LOW);
    //Wait 1 second for the serial port hardware to stabilize
    delay(1000);
    //Print system startup messages and command manual to the terminal
    Serial.println("****************************************");
    Serial.println("* IoT Command Control System Ready     *");
    Serial.println("* Commands: 'ON', 'OFF', or 'BLINK'    *");
    Serial.println("****************************************");
}

void loop()
{
    //Check if there is data available in the serial buffer
    if (Serial.available()>0)
    {
        /* code */
        //Read the incoming string until a newline character is received
        String input=Serial.readStringUntil('\n');
        //Remove any leading or trailing whitespece and hidden characters
        input.trim();
        //Handle the "ON" command
        if (input.equalsIgnoreCase("ON"))
        {
            /* code */
            digitalWrite(LED_PIN,HIGH);
            Serial.println(">> System: LED is ON.");
        }
        //Handle the "OFF" command
        else if (input.equalsIgnoreCase("OFF"))
        {
            /* code */
            digitalWrite(LED_PIN,LOW);
            Serial.println(">> System: LED is OFF.");
        }
        //Handle the "BLINK" command for an alert signal
        else if (input.equalsIgnoreCase("BLINK"))
        {
            /* code */
            Serial.println(">> System: ALERT! Blinking LED 3 times.");
            //Use a for-loop to blink the LED 3 times rapidly
            for (int i = 0; i < 3; i++)
            {
                /* code */
                digitalWrite(LED_PIN,HIGH);
                delay(2000);
                digitalWrite(LED_PIN,LOW);
                delay(2000);
            }
            Serial.println(">> System: Blinking completed. LED is OFF.");

        }
        //Advanced Feature:PWM Breathing Effect
        else if (input.equalsIgnoreCase("BREATHE"))
        {
            /* code */
            //Repeat the breath cycle 3 times
            for (int time = 0; time < 3; time++)
            {
                /* code */
                //Fade IN: Gradually increase duty cycle from 0 to 255
                for (int dutyCycle  = 0; dutyCycle <=255; dutyCycle++)
                {
                    /* code */
                    analogWrite(LED_PIN,dutyCycle);//Output PWM signal
                    delay(5);//short delay for smooth transition
                }
                //Fade OUT: Gradually decrease duty cycle from 255 to 0
                for (int dutyCycle = 255; dutyCycle >= 0; dutyCycle--)
                {
                    /* code */
                    analogWrite(LED_PIN,dutyCycle);
                    delay(5);
                }
                //Rest interval between human-like breaths
                delay(300);
            }
            //Ensure the LED is completely OFF after the effect
            digitalWrite(LED_PIN,LOW);
            Serial.println(">>Sysyem: Breathing cycle completed.");
        }
        
       //Handle invalid or unknown commands
       else
       {
        Serial.println(">> Error: Unknown Command [");
        //Print what the user actually typed
        Serial.println("]");
        Serial.println(">> Valid commands are 'ON', 'OFF', or 'BLINK'.");
       }
       

        
    }
    
    
}