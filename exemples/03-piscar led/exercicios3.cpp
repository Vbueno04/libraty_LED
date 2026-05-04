#include "LED.h"

Led led(13);

void setup()
{
    led.piscar();
}

void loop() 
{
    led.update();
}