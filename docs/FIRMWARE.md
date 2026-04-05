# Firmware

Source file: `firmware/pomodoro-led-timer-final.ino`

## Platform and structure

The sketch is written for an **Arduino Mega** and divides the timer into:

- **25 focus LEDs**
- **5 break LEDs**
- **1 focus button**
- **1 break button**

## Pin declarations

### Focus LEDs

```cpp
int ledPins[] = {9, 10, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44};
int ledCount = 25;
```

### Break LEDs

```cpp
int ledRestPins[] = {45, 46, 47, 48, 49};
int ledRestCount = 5;
```

### Buttons

```cpp
int buttonPin = 11;
int restButtonPin = 12;
```

## Focus cycle

When the focus button sees a LOW-to-HIGH transition:

1. the sketch waits **58 seconds**
2. the next focus LED turns on
3. that LED stays on for **2 seconds**
4. the LED turns back off
5. the sequence repeats across all **25 focus LEDs**
6. after the 25th interval, all 25 focus LEDs turn on and remain on
7. pressing the focus button again clears the full focus ring

This produces a **25-minute focus cycle** that stays visually quiet during work and becomes unmistakably bright at completion.

## Break cycle

When the break button sees a LOW-to-HIGH transition:

1. the sketch waits **60 seconds**
2. the next break LED turns on
3. the sequence repeats across all **5 break LEDs**
4. after the 5th minute, all 5 break LEDs remain on
5. pressing the break button again clears the break LEDs

This produces a **5-minute cumulative break indicator**.

## Timing model

The sketch uses `delay()` for the full timing sequence. That means the timer runs as a straightforward blocking sequence rather than as a multitasking state machine.

## Setup behavior

The sketch explicitly configures:

- `D11` as an input
- all focus LED pins as outputs
- all break LED pins as outputs

### `restButtonPin` on D12

The deployed sketch reads the break button through `restButtonPin` on `D12`. On the Arduino Mega, digital pins start in input mode, so `D12` functions as the break-button input without a separate `pinMode()` line.