#include "events.h"

EventGroupHandle_t xSystemEvents;

void Event_Init(void)
{
    xSystemEvents = xEventGroupCreate();

    if (xSystemEvents == NULL)
    {
        while (1)
        {

        }
    }
}
