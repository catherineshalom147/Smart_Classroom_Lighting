Smart_Classroom_Lighting
A smart zonal based light adaptive system 

About the Project
The Smart Classroom Adaptive Lighting System is an Arduino-based embedded system designed to automatically control classroom lighting based on ambient light intensity.

The classroom is divided into three zones:
- Projector Zone
- Student Zone
- Board Zone

LDR sensors detect surrounding light conditions, and Arduino UNO controls LED brightness using PWM to provide suitable lighting and reduce unnecessary energy consumption.

Objectives
- Automate classroom lighting control.
- Adjust brightness according to ambient light.
- Provide zone-based lighting control.
- Improve projector and board visibility.
- Reduce unnecessary electricity consumption.
- Create a low-cost smart classroom solution.

Features
- Automatic light intensity detection
- Zone-based lighting control
- Projector Mode
- Board Mode
- Exam Mode
- Auto Mode
- PWM-based LED brightness adjustment
- Energy-efficient lighting management

Hardware Requirements
| Component | Quantity |
|---|---|
| Arduino UNO | 1 |
| LDR Sensor Modules | 3 |
| LEDs | 3 |
| Resistors | As required |
| Breadboard | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

Software Requirements
- Arduino IDE
- Embedded C / Arduino Programming

Working Principle
1. LDR sensors detect the ambient light intensity in different classroom zones.
2. Sensor readings are sent to the Arduino UNO.
3. Arduino processes the sensor values.
4. PWM signals are generated based on the lighting conditions.
5. LED brightness is adjusted automatically.
6. Different lighting modes provide suitable illumination for classroom activities.

Lighting Zones
| Zone | Purpose |
|---|---|
| Projector Zone | Reduces brightness during presentations |
| Student Zone | Maintains comfortable illumination |
| Board Zone | Provides increased brightness for board visibility |

Operating Modes
- **Auto Mode:** Adjusts lighting based on sensor readings.
- **Projector Mode:** Reduces projector-side lighting.
- **Board Mode:** Provides brighter board-side lighting.
- **Exam Mode:** Provides maximum classroom illumination.

Technologies Used
- Embedded Systems
- Arduino UNO
- LDR Sensors
- PWM
- Sensor-Based Automation
- LED Lighting Control

Sustainable Development Goals
- SDG 4 – Quality Education
- SDG 7 – Affordable and Clean Energy

Future Enhancements
- IoT-based monitoring
- Mobile application control
- Occupancy detection
- Energy consumption monitoring
- Wireless control
- Smart scheduling

Repository Structure
```text
Smart-Classroom-Adaptive-Lighting/
├── README.md
├── code/
│   └── smart_classroom_lighting.ino
├── circuit/
│   ├── circuit_diagram.png
│   └── wiring_diagram.png
├── images/
│   ├── prototype.jpg
│   └── output.jpg
├── documentation/
│   └── project_report.pdf
└── results/
    └── testing_results.md
```

Project Status
Phase I – Prototype Development

---
Developed as an academic project under the Department of Computer Science and Engineering.
