#include "LED.h"

Led::Led(uint8_t pin):
pino(pin),
estado(LOW),
apagarNoTempo(false),
apagarNoMomento(false),
estadoPiscar(false),
tempoEspera(0),
tempoAnteriorPiscar(0),
repeticoes(0)
{
pinMode(pino, OUTPUT);
}

void Led::acender()
{
estado = HIGH;
apagarNoTempo = true;
estadoPiscar = false;
}

void Led::acender(uint32_t tempoLigado)
{
estado = HIGH;
apagarNoTempo = true;
apagarNoMomento = millis() + tempoLigado;
estadoPiscar = false;
}

void Led::apagar()
{
estado = LOW;
apagarNoTempo = false;
estadoPiscar = false;
}

void Led::piscar()
{
estadoPiscar = true;
tempoEspera = 500;
// tempoAnteriorPiscar = millis
tempoAnteriorPiscar = millis();
estado = HIGH;
apagarNoTempo = false;
repeticoes = - 1;
} 

void Led:: piscar(float freq)
{
if(freq == 0) return;
estadoPiscar = true;
tempoEspera = (1000.0F / (2.0F * freq));
// tempoAnteriorPiscar = millis
tempoAnteriorPiscar = millis();
estado = HIGH;
apagarNoTempo = false;
repeticoes = - 1;
}

void Led:: piscar(float freq, uint16_t repeticoes)
{
if(freq == 0) return;
estadoPiscar = true;
tempoEspera = (1000.0F / (2.0F * freq));
// tempoAnteriorPiscar = millis
tempoAnteriorPiscar = millis();
estado = HIGH;
this -> repeticoes = repeticoes + 2;
apagarNoTempo = false;
}

void Led:: funcaoApagarNoTempo()

{
if (millis() >= apagarNoMomento) //millis é a contagem do tempo de execuçao do programa
{
    estado = LOW;
    apagarNoTempo = false;
}
}

void Led::funcaoPiscar()
{
if (millis() - tempoAnteriorPiscar >= tempoEspera)
{
estado = !estado;
tempoAnteriorPiscar = millis();

if(repeticoes > 0)
{
repeticoes -- ;

if(repeticoes == 0)
{
    estadoPiscar = false;
    estado = LOW;
}

}
}
}

void Led::alternar()
{
estado = !estado;
apagarNoTempo = false;
estadoPiscar = false;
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
if (apagarNoMomento) funcaoApagarNoTempo();
if (estadoPiscar) funcaoPiscar();
digitalWrite(pino, estado);
}
