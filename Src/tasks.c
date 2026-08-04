#include "FreeRTOS.h"
#include "task.h"
#include "event_groups.h"

#include "events.h"
#include "gpio.h"
#include "uart.h"

void TemperatureTask(void *pvParameters)
{
    while (1)
    {
        uart2_send_string("TEMP\r\n");

        xEventGroupSetBits(
                xSystemEvents,
                EVENT_TEMP);

        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}

void PressureTask(void *pvParameters)
{
    while (1)
    {
        uart2_send_string("PRESS\r\n");

        xEventGroupSetBits(
                xSystemEvents,
                EVENT_PRESSURE);

        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}

void ControlTask(void *pvParameters)
{
    EventBits_t bits;

    (void)pvParameters;

    while (1)
    {
        uart2_send_string("CTRL\r\n");

        bits = xEventGroupGetBits(xSystemEvents);

        if (bits & EVENT_TEMP)
        {
            uart2_send_string("TEMP EVENT\r\n");
        }

        if (bits & EVENT_PRESSURE)
        {
            uart2_send_string("PRESS EVENT\r\n");
        }

        vTaskDelay(pdMS_TO_TICKS(500));
    }
}
