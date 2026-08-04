#include "uart.h"

void uart2_tx_init(void)
{
    /* Enable clocks */

    RCC_AHBENR |= (1 << 17);
    RCC_APB1ENR |= (1 << 17);

    /* Alternate function mode */

    GPIOA_MODER &= ~(3 << 4);
    GPIOA_MODER |= (2 << 4);

    /* Push-pull */

    GPIOA_OTYPER &= ~(1 << 2);

    /* High speed */

    GPIOA_OSPEEDR |= (3 << 4);

    /* No pull-up, no pull-down */

    GPIOA_PUPDR &= ~(3 << 4);

    /* AF1 */

    GPIOA_AFRL &= ~(0xF << 8);
    GPIOA_AFRL |= (1 << 8);

    /* 9600 baud */

    USART2_BRR = 0x341;

    /* Enable transmitter */

    USART2_CR1 |= (1 << 3);

    /* Enable USART */

    USART2_CR1 |= (1 << 0);
}

void uart2_write(int ch)
{
    while (!(USART2_ISR & (1 << 7)))
    {

    }

    USART2_TDR = ch;
}

void uart2_send_string(char *str)
{
    while (*str)
    {
        uart2_write(*str++);
    }
}
