🧮 One-Digit 7-Segment LED (Arduino)

A simple Arduino sketch that drives a single 7-segment LED display (common anode) and counts from 0 to 9.

📋 Description

Uses common anode (CA) 7-segment display.

Each segment is driven directly from an Arduino digital pin through a resistor.

The sketch lights digits 0–9 with a 500 ms interval.

Code file: LED_1_digit.ino

🛠️ Hardware

Arduino UNO (or compatible)

1× 7-segment LED (single digit), common anode (CA)

7× resistors 220–330 Ω (one per segment a–g)

Breadboard + jumper wires

Optional: if you want the decimal point (dp), add an 8th resistor and wire it to an extra pin.

⚡ Wiring (Common Anode)

Both COM/anode pins → +5V on Arduino.

Each segment (a–g) → resistor (220–330 Ω) → Arduino pin.

In this sketch, pins are defined as:

// Segment order expected by the patterns: a, b, c, d, e, f, g
const byte SEG_PINS[7] = {2, 3, 4, 5, 6, 7, 8};


If your physical wiring uses a different order, update SEG_PINS to match your cabling.

🧠 Logic Levels

This is a Common Anode (CA) setup:

LOW (0) → segment ON

HIGH (1) → segment OFF

The digit patterns in the sketch are written with this convention (0 = ON, 1 = OFF).

▶️ How to Run

Wire the display as above (each segment through a resistor, COM to +5V).

Open LED_1_digit.ino in Arduino IDE and upload.

The display should show digits 0 → 9 in a loop.
🔧 Troubleshooting

Wrong segments light up / wrong digit shape
→ Your physical segment order doesn’t match the code. Fix by reordering SEG_PINS to match wiring or adjust the DIGITS patterns to your segment order.

Nothing lights up
→ Check that both COM pins are tied to +5V (for CA). Verify ground continuity and that each segment has a series resistor.

Too dim / too bright
→ Use resistors 220–330 Ω. Lower values = brighter (but don’t go too low).

📝 Notes

If you ever switch to a Common Cathode (CC) display, you’ll need to:

Connect COM to GND, and

Invert logic (LOW = OFF, HIGH = ON) and/or invert the digit patterns.
