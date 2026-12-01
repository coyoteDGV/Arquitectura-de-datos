#define F_CPU 16000000UL
#include <avr/io.h>
#include <avr/interrupt.h>
#include <stdint.h>

void UART_init(void) {
    uint16_t ubrr = 103; // 9600 baudios con F_CPU = 16 MHz (U2X0 = 0)
    UCSR0A = 0;
    UBRR0H = (uint8_t)(ubrr >> 8);
    UBRR0L = (uint8_t)ubrr;
    // Habilita receptor, transmisor e interrupción al recibir (RXCIE0)
    UCSR0B = (1 << RXCIE0) | (1 << RXEN0) | (1 << TXEN0);
    UCSR0C = (1 << UCSZ01) | (1 << UCSZ00); // 8N1
}

void UART_transmit(uint8_t data) {
    while (!(UCSR0A & (1 << UDRE0))) {
        // Espera a que UDR0 esté listo para enviar
    }
    UDR0 = data;
}

ISR(USART_RX_vect) {
    uint8_t dato = UDR0; // Leer UDR0 limpia automáticamente la bandera RXC0
    UART_transmit(dato);
}

int main(void) {
    UART_init();
    sei(); // Habilita interrupciones globales

    while (1) {
        // El CPU queda libre; el eco ocurre en ISR(USART_RX_vect)
    }
}