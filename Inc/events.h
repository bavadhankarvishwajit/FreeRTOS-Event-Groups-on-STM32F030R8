#ifndef EVENTS_H
#define EVENTS_H

#include "FreeRTOS.h"
#include "event_groups.h"

#define EVENT_TEMP         (1 << 0)
#define EVENT_PRESSURE     (1 << 1)

extern EventGroupHandle_t xSystemEvents;

void Event_Init(void);

#endif
