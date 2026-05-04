#include "LED.h"

Led led(13);

void setup() 
{
    led.piscar(2.0, 5); // 2 Hz, 5 vezes
}

void loop() 
{
    led.update();
}