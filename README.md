# Serial-Controlled RGB LED

Control which LED blinks and how many times via Serial Monitor input.

---

## Demo

![Demo GIF](user_input_led_demo.gif)

---

## How It Works

The user types a color (`red`, `green`, or `yellow`) and a blink count into the Serial Monitor. The Arduino reads the input, validates it, and blinks the corresponding LED the requested number of times.


## Circuit

![Circuit Diagram](circuit.jpeg)

### Components
- Arduino Uno
- 1x Red LED
- 1x Green LED
- 1x Yellow LED
- 3x 330Ω Resistor
- Breadboard + Jumper Wires


## What I Learned

- Serial communication with `Serial.begin()`, `Serial.readString()`, `Serial.parseInt()`
- String comparison and input validation
- Controlling multiple output pins based on user input

---

## Skills
`Arduino` `C++` `Serial Communication` `Embedded Systems`
