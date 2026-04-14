#include <"LED.h>

Led ledA(40);
const uint8_t pinBotaoBoot = 0;
void setup()
{
  pinMode(pinBotaoBoot, INPUT_PULLUP);
}

void loop()
{
ledA.update(); 

bool estadoAtualBotaoBoot = digitalRead(pinBotaoBoot);
static bool estadoAnteriorBotaoBoot = HIGH;

if(estadoAnteriorBotaoBoot && !estadoAtualBotaoBoot)
ledA.piscar(0);

estadoAnteriorBotaoBoot = estadoAtualBotaoBoot;
}