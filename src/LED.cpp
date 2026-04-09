#include "LED.h"

Led::Led(uint8_t pin)
{
pino = pin;
estado = LOW;
pinMode(pino, OUTPUT);
digitalWrite(pino, estado);
} 

void Led::acender()
{
estado = HIGH;
digitalWrite(pino, estado);
}

void Led::apagar()
{
estado = LOW;
digitalWrite(pino, estado);
}

void Led::alternar()
{
estado = !estado;
digitalWrite(pino, estado);
}