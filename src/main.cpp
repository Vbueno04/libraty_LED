/*Autor: Victor Bueno
 Programa pisca LED usando class
  Desccrição: usando o class para manipular o led
    Data: 9/04/2026
    Versão: 1.0
*/

#include <Arduino.h>
#include "LED.h"
 Led LedA (47);

void setup() {
 

}

void loop() {
LedA.acender();
delay(1000);
LedA.apagar();
delay(1000); 
}
