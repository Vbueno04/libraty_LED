#include "LED.h"

Led led(13);

void setup() 
{

}

void loop() 
{
    led.acender();
    led.update();
}
