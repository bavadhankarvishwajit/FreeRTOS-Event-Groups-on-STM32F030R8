#ifndef FREERTOS_CONFIG_H
#define FREERTOS_CONFIG_H

#include <stdint.h>

/*-----------------------------------------------------------
 * Interrupt handlers
 *----------------------------------------------------------*/

#define vPortSVCHandler         SVC_Handler
#define xPortPendSVHandler      PendSV_Handler
#define xPortSysTickHandler     SysTick_Handler

/*-----------------------------------------------------------
 * MPU configuration
 *----------------------------------------------------------*/

#define configENABLE_MPU                        0
#define configUSE_MPU_WRAPPERS_V1               0
#define configENABLE_ACCESS_CONTROL_LIST        0

/*-----------------------------------------------------------
 * Scheduler configuration
 *----------------------------------------------------------*/

#define configUSE_PREEMPTION                    1
#define configUSE_TIME_SLICING                  1
#define configUSE_PORT_OPTIMISED_TASK_SELECTION 0

/*-----------------------------------------------------------
 * Hook functions
 *----------------------------------------------------------*/

#define configUSE_IDLE_HOOK                     0
#define configUSE_TICK_HOOK                     0
#define configUSE_DAEMON_TASK_STARTUP_HOOK      0

/*-----------------------------------------------------------
 * Clock configuration
 *----------------------------------------------------------*/

#define configCPU_CLOCK_HZ                      ((uint32_t)8000000)
#define configTICK_RATE_HZ                      ((TickType_t)1000)

/*-----------------------------------------------------------
 * Memory configuration
 *----------------------------------------------------------*/

#define configMINIMAL_STACK_SIZE                128
#define configTOTAL_HEAP_SIZE 					((size_t)(4096))

#define configSUPPORT_STATIC_ALLOCATION         0
#define configSUPPORT_DYNAMIC_ALLOCATION        1

/*-----------------------------------------------------------
 * Task configuration
 *----------------------------------------------------------*/

#define configMAX_PRIORITIES                    5
#define configMAX_TASK_NAME_LEN                 16
#define configIDLE_SHOULD_YIELD                 1
#define configUSE_16_BIT_TICKS                  0

/*-----------------------------------------------------------
 * Synchronization objects
 *----------------------------------------------------------*/

#define configUSE_MUTEXES                       1
#define configUSE_RECURSIVE_MUTEXES             1
#define configUSE_COUNTING_SEMAPHORES           1
#define configUSE_EVENT_GROUPS                  1

/*-----------------------------------------------------------
 * Queue configuration
 *----------------------------------------------------------*/

#define configQUEUE_REGISTRY_SIZE               8

/*-----------------------------------------------------------
 * Software timer configuration
 *----------------------------------------------------------*/

#define configUSE_TIMERS                        0
#define configTIMER_TASK_PRIORITY               4
#define configTIMER_QUEUE_LENGTH                5
#define configTIMER_TASK_STACK_DEPTH            128

/*-----------------------------------------------------------
 * Debugging
 *----------------------------------------------------------*/

#define configCHECK_FOR_STACK_OVERFLOW          2
#define configUSE_MALLOC_FAILED_HOOK            1
#define configUSE_TRACE_FACILITY                0
#define configUSE_APPLICATION_TASK_TAG          0
#define configNUM_THREAD_LOCAL_STORAGE_POINTERS 0

/*-----------------------------------------------------------
 * API functions
 *----------------------------------------------------------*/

#define INCLUDE_vTaskPrioritySet                1
#define INCLUDE_uxTaskPriorityGet               1
#define INCLUDE_vTaskDelete                     1
#define INCLUDE_vTaskSuspend                    1
#define INCLUDE_vTaskDelay                      1
#define INCLUDE_xTaskGetSchedulerState          1
#define INCLUDE_xTaskGetCurrentTaskHandle       1
#define INCLUDE_xTaskGetIdleTaskHandle          1
#define INCLUDE_xTaskGetTickCount               1

/*-----------------------------------------------------------
 * Assertion support
 *----------------------------------------------------------*/

#define configASSERT(x)                         \
    if ((x) == 0)                               \
    {                                           \
        taskDISABLE_INTERRUPTS();               \
        for (;;)                                \
        {                                       \
        }                                       \
    }

#endif
