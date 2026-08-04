#include "gpio.h"

void GPIO_Init(void)
{
    /* Enable GPIOA clock */

    RCC_AHBENR |= GPIOAEN;

    /* Clear mode bits */

    GPIOA_MODER &= ~(3 << 10);

    /* Set PA5 as output */

    GPIOA_MODER |= (1 << 10);
}

void LED_ON(void)
{
    GPIOA_ODR |= (1 << 5);
}

void LED_OFF(void)
{
    GPIOA_ODR &= ~(1 << 5);
}

void LED_TOGGLE(void)
{
    GPIOA_ODR ^= (1 << 5);
}
