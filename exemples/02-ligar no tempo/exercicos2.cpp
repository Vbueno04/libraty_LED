#include "LED.h"

Led led(13);

void setup() 
{
    led.acender(5000); 
}

void loop() 
{
    led.update();
}