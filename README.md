# Smart Object Detection System using Arduino

## 1. Aim
To detect a nearby object using an HC-SR04 ultrasonic sensor and control an LED based on the measured distance.

## 2. Components
- Arduino Uno
- HC-SR04 ultrasonic distance sensor
- Red LED
- 220-ohm resistor
- Jumper wires
- Wokwi Arduino simulator (for simulation)

## 3. Working principle
The HC-SR04 sensor sends an ultrasonic pulse and receives its echo after it reflects from an object. Arduino measures the echo duration and estimates the distance.

The program checks the sensor every 250 milliseconds:
- If the measured distance is 20 cm or less, the LED turns ON.
- If the measured distance is greater than 20 cm, the LED turns OFF.
- If there is no valid echo, the LED remains OFF.

Distance calculation:
Distance (cm) = Echo duration (microseconds) × 0.0343 ÷ 2

The division by 2 accounts for the sound travelling to the object and returning.

## 4. Pin connections

| Component pin | Arduino connection |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | Digital pin 9 |
| HC-SR04 ECHO | Digital pin 10 |
| LED anode (+) | Through 220-ohm resistor to digital pin 6 |
| LED cathode (-) | GND |

See `diagram.json` for the Wokwi wiring layout and `wiring_diagram.png` for a readable connection diagram.

## 5. How to simulate
1. Open https://wokwi.com/projects/new/arduino-uno
2. Replace the starter code in `sketch.ino` with the code in this repository.
3. Add the components and make the connections shown in `diagram.json` (or recreate the wiring using the table above).
4. Start the simulation.
5. Select the HC-SR04 sensor and change its distance. Try values such as 10 cm and 35 cm.
6. Observe the LED and Serial Monitor.

## 6. Expected result
At 10 cm, the LED should turn ON. At 35 cm, the LED should turn OFF. The Serial Monitor displays the measured distance and detection status.

## 7. Files
- `sketch.ino` — Arduino program
- `diagram.json` — Wokwi circuit layout
- `wiring_diagram.png` — wiring diagram
