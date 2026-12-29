# Smart Dustbin Using Arduino UNO and Servo Motor

## 1. Project Overviewotor

The Smart Dustbin is an embedded systems project designed to provide automatic, touch-free waste disposal. It uses an Arduino UNO, an ultrasonic sensor (HC-SR04), and a servo motor to detect nearby objects and automatically open or close the dustbin lid.

This project helps improve hygiene, reduce physical contact, and promote smart waste management.

## 2. Objectives

- To develop an automatic dustbin using Arduino UNO.
- To detect objects using an ultrasonic sensor.
- To automatically open and close the dustbin lid using a servo motor.
- To reduce human contact with dustbin surfaces.
- To implement a low-cost smart waste management system.

## 3. Components Required

| Component                 | Quantity    |
| ------------------------- | ----------- |
| Arduino UNO               | 1           |
| HC-SR04 Ultrasonic Sensor | 1           |
| SG90 Servo Motor          | 1           |
| Jumper Wires              | As required |
| Dustbin Container         | 1           |

## 4. Working Principle

1. The ultrasonic sensor continuously measures the distance of nearby objects.
2. When a hand or object comes within 20 cm, the sensor detects it.
3. Arduino UNO processes the distance information.
4. The Arduino sends a control signal to the servo motor.
5. The servo motor rotates to 90 degrees and opens the dustbin lid.
6. After 3 seconds, the servo motor returns to 0 degrees and closes the lid.

## 5. Circuit Connections

| Component Pin | Arduino UNO Pin |
| ------------- | --------------- |
| HC-SR04 VCC   | 5V              |
| HC-SR04 GND   | GND             |
| HC-SR04 TRIG  | D9              |
| HC-SR04 ECHO  | D10             |
| Servo VCC     | 5V              |
| Servo GND     | GND             |
| Servo Signal  | D6              |

## 6. Software Requirements

- Arduino IDE
- Wokwi Online Simulator
- GitHub

## 7. Simulation

This project can be simulated using Wokwi without requiring physical hardware.

Simulation Link: [Add Your Wokwi Project Link Here]

## 8. Applications

- Smart homes
- Hospitals and clinics
- Colleges and schools
- Shopping malls
- Public places
- Smart city waste management

## 9. Advantages

- Touch-free operation.
- Improved hygiene.
- Low-cost implementation.
- Easy to operate.
- Reduces direct contact with waste containers.

## 10. Future Improvements

- Add an IoT module for remote monitoring.
- Add a garbage-level detection sensor.
- Send notifications when the dustbin is full.
- Use solar power for energy efficiency.
- Develop a mobile application for smart waste monitoring.

## 11. Author

ECE Engineering Student

## 12. Conclusion

The Smart Dustbin using Arduino UNO and a servo motor is a simple and useful embedded systems project. It demonstrates the practical application of sensors, microcontrollers, and motor control to develop an automatic waste disposal system.

