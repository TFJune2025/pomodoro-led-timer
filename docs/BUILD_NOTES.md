# Build Notes

## Build progression

This project moved through four clear stages:

1. **Early breadboard LED-sequencing prototype**  
   The project began as a small breadboarded LED timing prototype used to validate the one-minute sequencing concept and the five-minute grouping logic.  
   **Images:** `prototype-early-breadboard.jpg`

2. **Expanded 30-LED breadboard prototype**  
   The build then moved to an Arduino Mega-based prototype with the full 25+5 timer structure LED count, discrete resistors, and two-button control logic.  
   **Images:** `prototype-breadboard-30-led.jpg`

3. **Corrugated-cardboard enclosure prototype**  
   Before cutting the final enclosure in MDF, the case geometry was test-cut in corrugated cardboard to verify fit, spacing, and front-panel layout.  
   **Images:** `underside-wiring.jpg`

4. **Finished enclosure build**  
   The final timer was hand-wired into a laser-cut 3 mm MDF enclosure with engraved tomato-face artwork.  
   **Images:** `final-work-phase.jpg`, `final-break-phase.jpg`, `final-full-cycle.jpg`

## Final build layout

The finished build uses:

- a **25-LED focus section**
- a **5-LED break section**
- a large **green focus button**
- a large **red break button**
- dense internal point-to-point wiring
- a **Power Bank 2200** USB battery pack

## Clock-face layout

The front panel follows a fixed clock-face orientation:

- **1:00 o’clock:** the large green **focus button**
- **1:00 to 9:00 arc:** the **focus LED group**
- **9:00 o’clock:** the large red **break button**
- **9:00 to 11:00 arc:** the **break LED group**

## LED arrangement

The LED face is arranged to make the timer readable at a glance:

- the **25 focus LEDs** wrap around the face of the timer
- the focus LEDs use a repeating **four cool-white clear 10 mm LEDs followed by one green 10 mm LED** pattern
- the **5 break LEDs** sit on the upper-left arc and are all **10 mm red LEDs**

## Photos included in this repo

- `docs/img/final-full-cycle.jpg`
- `docs/img/final-focus-phase.jpg`
- `docs/img/final-break-phase.jpg`
- `docs/img/prototype-breadboard-early.jpg`
- `docs/img/prototype-breadboard-30-led.jpg`
- `docs/img/internal-wiring.jpg`
- `docs/img/power-bank-front.jpg`
- `docs/img/power-bank-side.jpg`
- `docs/img/power-bank-specs.jpg`

## Build character

This is a custom one-off physical computing build. The finished underside photo shows the project exactly as it was assembled: hand-wired, compact, and purpose-built for a specific user need rather than for mass production.
