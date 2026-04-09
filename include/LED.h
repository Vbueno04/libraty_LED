#ifndef LED_h
#define LED_h

#include <Arduino.h> 

class Led // descreve o objeto e seus atributos e metodos 
{

/*atributos sao normalmente */  private: 
uint8_t pino;
bool estado;
/* metodos sao normalmente */   public: 
Led(uint8_t pin); //!metodo contrutor 
//* parametros, sao adicoes que vc enquadra em uma unica funcao para que ela possa fazer varias outras coisas 
void acender (); 
void acender (uint32_t tempoLigado); 

void apagar();

void piscar ();
void piscar (float freq);
void piscar (float freq, uint16_t repeticoes);

void alternar();

void setEstado (bool estado );

uint8_t getPino();

};




#endif 