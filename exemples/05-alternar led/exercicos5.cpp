#include "LED.h"

Led led(13);

void setup() 
{

}

void loop() 
{
    led.alternar();
    delay(500);
    led.update();
}