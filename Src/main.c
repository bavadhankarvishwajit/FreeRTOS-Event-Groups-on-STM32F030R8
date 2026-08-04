#include "FreeRTOS.h"
#include "task.h"

#include "events.h"
#include "gpio.h"
#include "uart.h"

void TemperatureTask(void *pvParameters);
void PressureTask(void *pvParameters);
void ControlTask(void *pvParameters);

int main(void)
{
    GPIO_Init();

    uart2_tx_init();

    uart2_send_string("UART OK\r\n");

    Event_Init();

    uart2_send_string("EVENT OK\r\n");

    xTaskCreate(TemperatureTask, "TEMP", 256, NULL, 1, NULL);
    xTaskCreate(PressureTask, "PRESS", 256, NULL, 1, NULL);
    xTaskCreate(ControlTask, "CTRL", 256, NULL, 1, NULL);
    uart2_send_string("TASKS OK\r\n");

    vTaskStartScheduler();

    while (1)
    {

    }
}
