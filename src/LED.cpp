#include "LED.h"

Led::Led(uint8_t pin)
{
    pino = pin;
    estado = LOW;
    pinMode(pino, OUTPUT);
}

void Led::acender()
{
    estado = HIGH;
}

void Led::acender(uint32_t tempoLigado)
{
    estado = HIGH;
    apagarNoTempo = true;
    apagarNoMomento = millis() + tempoLigado;
}

void Led::apagar()
{
    estado = LOW;
}

void Led::piscar()
{
if (!estado)
{
    estado = HIGH;
}
if (estado)
{
    estado = LOW;
}
}
void Led::alternar()
{
    estado = !estado;
}

void Led::setEstado(bool state)
{
    estado = state;
}

uint8_t Led::getPino()
{
    return pino;
}

void Led::update()
{
    if (apagarNoTempo)
    {
        if (millis() >= apagarNoMomento) //millis é a contagem do tempo de execuçao do programa
        {
            estado = LOW;
            apagarNoTempo = false;
        }
    }
    digitalWrite(pino, estado);
}
