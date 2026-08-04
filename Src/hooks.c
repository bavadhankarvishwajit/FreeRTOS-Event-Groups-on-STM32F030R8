#include "FreeRTOS.h"
#include "task.h"
#include "uart.h"
void vApplicationIdleHook(void)
{

}

void vApplicationTickHook(void)
{

}

void vApplicationMallocFailedHook(void)
{
    uart2_send_string("MALLOC ERROR\r\n");

    taskDISABLE_INTERRUPTS();

    while (1)
    {

    }
}

void vApplicationStackOverflowHook(
        TaskHandle_t xTask,
        char *pcTaskName)
{
    (void)xTask;
    (void)pcTaskName;

    uart2_send_string("STACK ERROR\r\n");

    taskDISABLE_INTERRUPTS();

    while (1)
    {

    }
}
