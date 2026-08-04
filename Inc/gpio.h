#ifndef GPIO_H
#define GPIO_H

#include <stdint.h>

#define RCC_BASE        0x40021000UL
#define GPIOA_BASE      0x48000000UL

#define RCC_AHBENR      (*(volatile uint32_t *)(RCC_BASE + 0x14))
#define GPIOA_MODER     (*(volatile uint32_t *)(GPIOA_BASE + 0x00))
#define GPIOA_ODR       (*(volatile uint32_t *)(GPIOA_BASE + 0x14))

#define GPIOAEN         (1 << 17)

void GPIO_Init(void);
void LED_ON(void);
void LED_OFF(void);
void LED_TOGGLE(void);

#endif
