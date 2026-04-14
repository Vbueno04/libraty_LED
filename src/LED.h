#ifndef LED_h
#define LED_h

#include <Arduino.h>

/**
* @class Led
* @brief Classe para controle não bloqueante de um LED
*
* Permite Ligar, desligar, ligar por um tempo.
* piscar continuamente e piscar por quantidade 
*
* @param pin pino ao qual o LED foi conectado
*
* @note o metodo update ser chamado continuamente 
*/
class Led
{

/*atributos sao normalmente */  private:
    uint8_t pino;
    bool estado;

    bool apagarNoTempo;
    uint32_t apagarNoMomento;
    bool estadoPiscar;

    uint32_t tempoEspera;
    uint32_t tempoAnteriorPiscar; 
    uint16_t repeticoes;

    /**
     * @brief Processa o desligamento temporizado.
     */
    void funcaoApagarNoTempo();

    /**
     * @brief Processa a logica de piscada LED.
     */
    void funcaoPiscar();

/* metodos sao normalmente */ public:

/**
 * @brief Constroi um objeto led.
 * @param pin Numero do pino onde o LED esta ligado
 */
Led(uint8_t pin);
    //* parametros, sao adicoes que vc enquadra em uma unica funcao para que ela possa fazer varias outras coisas

/**
 * @brief Liga o LED por um tempo indeterminado
 */
void acender();

    /**
     * @brief Liga o LED por um tempo determinado
     * @param tempoKigado Tempo, em millissegundos que o LED ficara ligado.
     */
    void acender(uint32_t tempoLigado);

    /**
     * @brief Desliga o LED e cancela modos automaticos
     */
    void apagar();

    /**
     * @brief pisca o LED por tempo indeterminado
     */
    void piscar();

    /**
     * @brief pisca continuamente com base na sua frequencia
     * @param freq e a frequencia do LED
     */
    void piscar(float freq);

    /**
     * @brief pisca o led repetidamente com base na frequencia
     * @param freq e a frequencia do LED
     * @param repeticoes e o numero de repeticoes que o led pisca
     */
    void piscar(float freq, uint16_t repeticoes);

    /**
     * @brief altera o estado do led
     */
    void alternar();

    /**
     * @brief mostra o estado em que o led esta
     * @param state revela o estado do led
     */
    void setEstado(bool state);

    /**
     * @brief retorna o estado do pino
     */
    uint8_t getPino();

    /**
     * @brief ele roda e atualiza seu codigo num geral
     */
    void update();
};

#endif 