# Electronics

Wiring diagram source file: `../hardware/fritzing/pomodoro-led-timer-prototype.fzz`

## Board

This project uses an **Arduino Mega 2560-compatible board**.

The Mega is the correct board for this design because the timer drives 30 individual LED channels and reads 2 pushbuttons directly.

## Pin map

### Focus LEDs

- `D9`
- `D10`
- `D22`–`D44`

### Break LEDs

- `D45`–`D49`

### Buttons

- `D11` — focus button
- `D12` — break button

## LED hardware

The timer uses **30 LED channels** total:

- **25 focus LEDs**
    - **Cool-white focus LEDs:** Lighthouse LEDs `10MMROUNDTOPLEDCOOLWHITE`, 10 mm clear round-top, 12,000–14,000 mcd, forward voltage 3.0–3.4 V, 20 mA
    - **Green focus LEDs:** Gikfun AE1258 10 mm diffused LEDs
- **5 Red break LEDs:** Gikfun AE1258 10 mm diffused LEDs

Each LED channel uses:

- **1 digital output pin**
- **1 series resistor**
- **1 LED**
- **GND return**

The sketch header specifies:

- **30 LEDs**
- **100Ω resistor on each LED channel**
- **LED forward voltage: 3.0–3.4 V**

## Clock-face layout

The front panel follows a fixed clock-face orientation:

- **1:00 o’clock:** large green focus button
- **1:00 to 9:00 arc:** 25 focus LEDs
- **9:00 o’clock:** large red break button
- **9:00 to 11:00 arc:** 5 break LEDs

## LED color layout

### Focus ring

The 25-minute focus ring uses a repeating visual pattern:

- 4 cool-white clear LEDs
- 1 green LED

That 5-LED sequence repeats around the ring for the full 25-minute cycle.

### Break bank

The 5-minute break bank uses:

- 5 red LEDs

## Button handling

The deployed firmware reads two digital button inputs:

- the **focus button** on `D11`
- the **break button** on `D12`

The sketch explicitly configures `D11` with `pinMode(buttonPin, INPUT)`, and `D12` operates as an input through `restButtonPin`. On the Arduino Mega, digital pins start in input mode, so `D12` works as the break-button input without a separate `pinMode()` line. Both buttons are handled as **LOW-to-HIGH edge triggers** in the deployed sketch.

## Power

Normal portable use was powered by a **Power Bank 2200** USB battery pack rated for DC 5V / 800 mA output. Supporting reference images for the power bank are included in `img/power-bank-front.jpg`, `img/power-bank-side.jpg`, and `img/power-bank-specs.jpg`.

## Wiring diagram reference

The Fritzing wiring diagram in `../hardware/fritzing/pomodoro-led-timer-prototype.fzz` is the repo’s wiring reference for this build.
