# 🚀 FreeRTOS Event Groups on STM32F030R8

A register-level FreeRTOS project demonstrating inter-task communication and synchronization using Event Groups on the STM32F030R8 Nucleo development board.

This project implements multiple tasks that communicate through event bits while transmitting debugging information over UART.

---

## 📌 Overview

FreeRTOS Event Groups provide a mechanism for synchronizing multiple tasks using a single event object. In this project, multiple tasks set event bits, and a control task monitors and processes those events.

The implementation was developed entirely using Embedded C and the STM32F030R8 Nucleo board.

---

## 🎯 Objectives

- Understand FreeRTOS Event Groups.
- Learn task synchronization techniques.
- Implement event-based communication.
- Perform UART-based debugging.
- Gain practical experience with real-time embedded systems.

---

## 🛠 Hardware Used

- STM32F030R8 Nucleo Board
- ST-Link debugger
- USB cable

---

## 💻 Software Used

- STM32CubeIDE
- FreeRTOS
- GNU ARM GCC Toolchain
- RealTerm
- Embedded C

---

## ⚙️ System Architecture

```text
                 ┌─────────────────┐
                 │ TemperatureTask │
                 └────────┬────────┘
                          │
                          ▼
                   EVENT_TEMP
                          │
                          ▼
                 ┌─────────────────┐
                 │                 │
                 │   Event Group   │
                 │ xSystemEvents   │
                 │                 │
                 └─────────────────┘
                          ▲
                          │
                   EVENT_PRESSURE
                          │
                          ▼
                  ┌──────────────┐
                  │ PressureTask │
                  └───────┬──────┘
                          │
                          ▼
                 ┌─────────────────┐
                 │   ControlTask   │
                 └─────────────────┘
```

---

## 📂 Project Structure

```text
Project
│
├── FreeRTOS
│   ├── event_groups.c
│   ├── list.c
│   ├── queue.c
│   ├── tasks.c
│   ├── timers.c
│   └── portable
│
├── Inc
│   ├── events.h
│   ├── gpio.h
│   ├── hooks.h
│   ├── uart.h
│   └── FreeRTOSConfig.h
│
├── Src
│   ├── events.c
│   ├── gpio.c
│   ├── hooks.c
│   ├── main.c
│   ├── tasks.c
│   └── uart.c
│
└── Startup
```

---

## 🔥 Event Group Definitions

```c
#define EVENT_TEMP         (1 << 0)
#define EVENT_PRESSURE     (1 << 1)
```

---

## 📋 Task Description

### Temperature Task

**Purpose**

- Generates temperature events.
- Sets the EVENT_TEMP bit.
- Executes every second.

```c
xEventGroupSetBits(
        xSystemEvents,
        EVENT_TEMP);
```

---

### Pressure Task

**Purpose**

- Generates pressure events.
- Sets the EVENT_PRESSURE bit.
- Executes every two seconds.

```c
xEventGroupSetBits(
        xSystemEvents,
        EVENT_PRESSURE);
```

---

### Control Task

**Purpose**

- Waits for incoming events.
- Processes event bits.
- Toggles the LED.

```c
bits = xEventGroupWaitBits(
        xSystemEvents,
        EVENT_TEMP | EVENT_PRESSURE,
        pdTRUE,
        pdFALSE,
        portMAX_DELAY);
```

---

## 🔄 Event Flow

```text
TemperatureTask
       │
       ▼
EVENT_TEMP
       │
       ▼
Event Group
       │
       ▼
ControlTask
```

```text
PressureTask
       │
       ▼
EVENT_PRESSURE
       │
       ▼
Event Group
       │
       ▼
ControlTask
```

---

## 📡 UART Output

```text
CTRL
TEMP EVENT
PRESS EVENT
CTRL
TEMP EVENT
PRESS EVENT
CTRL
TEMP EVENT
PRESS EVENT
```

---

## ✨ Features

- FreeRTOS Event Groups
- Inter-task communication
- Event synchronization
- Register-level programming
- UART communication
- LED indication
- Multitasking support
- Real-time event handling

---

## 📚 Concepts Covered

- Task creation
- Context switching
- Event groups
- Task synchronization
- Memory management
- Scheduling
- UART communication
- Embedded C programming

---

## 🧠 Functions Used

### Event Group Functions

```c
xEventGroupCreate()
xEventGroupSetBits()
xEventGroupWaitBits()
xEventGroupGetBits()
```

### Task Management Functions

```c
xTaskCreate()
vTaskStartScheduler()
vTaskDelay()
```

---

## 🚀 Future Improvements

- Binary semaphores
- Counting semaphores
- Mutexes
- Queues
- Software timers
- Task notifications

---

## 🏷 Repository Topics

```text
stm32
freertos
embedded-c
embedded-systems
firmware
event-groups
rtos
uart
stm32f030
nucleo-board
```

---

## 👨‍💻 Author

**Vishwajit Mahesh Bavadhankar**

Embedded Systems Engineer

Passionate about firmware development, real-time operating systems, and embedded hardware design.

---

⭐ If you found this project useful, please consider giving the repository a star.
