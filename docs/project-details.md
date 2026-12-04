
# Technical Project Details
## Fence Intrusion Detection System (FIDS)

## 1. Project Information

- Project Title: Fence Intrusion Detection System
- Academic Year: 2025–2026
- Project Type: Mini Project
- Group Number: 13
- Project Supervisor: Dr. Purnima Sharma

## 2. Project Objective

The objective of this project is to develop a fence-based intrusion detection system capable of estimating the location of a disturbance along a resistive sensing wire.

The system uses Arduino Uno R3 to process analog voltage readings and calculate the approximate intrusion distance. An active buzzer provides a local alert, while the SIM800L GSM module sends an SMS notification.

## 3. Hardware Requirements

| Component | Specification |
|---|---|
| Microcontroller | Arduino Uno R3 (ATmega328P) |
| GSM Module | SIM800L |
| Sensing Element | Resistive Wire |
| Buzzer | Active Buzzer (5V) |
| Voltage Regulator | L7805CV |
| Resistor 1 | 1.8 kΩ |
| Resistor 2 | 100 Ω |
| Prototyping Platform | Breadboard |
| Connections | Jumper Wires |
| Power Source | DC Power Supply |
| GSM Accessories | GSM Antenna and SIM Card |

## 4. Working Methodology

The system applies a voltage across a uniform resistive fence wire.

The resistive wire acts as a linear voltage divider. When a disturbance occurs at a particular point, the voltage measured at the sensing point changes.

Arduino Uno reads the analog voltage through its A0 input using its built-in ADC.

The controller uses the ADC reading to estimate the intrusion distance along the fence.

If a disturbance is detected:
- The active buzzer is activated.
- The estimated intrusion distance is calculated.
- The SIM800L GSM module is used to send an SMS alert.

## 5. Distance Calculation

The approximate intrusion distance is calculated using:

Distance = (Analog Value / 1023) × Total Fence Length

Where:

- Analog Value: Arduino ADC reading.
- 1023: Maximum 10-bit ADC value.
- Total Fence Length: Complete length of the resistive sensing wire.

The calculation assumes a uniform resistive wire and a suitable calibration arrangement.

## 6. System Architecture

The system consists of the following functional blocks:

1. Sensing Element: Resistive fence wire.
2. Analog Measurement: Arduino Uno ADC.
3. Processing Unit: Arduino Uno R3.
4. Alert Unit: 5V active buzzer.
5. Communication Unit: SIM800L GSM module.

## 7. Software and Technologies

- Arduino IDE
- Embedded C/C++ using Arduino framework
- ATmega328P microcontroller
- Analog-to-Digital Conversion
- Voltage Divider Principle
- Ohm's Law
- GSM AT Commands

## 8. Results Reported

According to the project presentation:

- The prototype detects disturbances in the sensing fence.
- Intrusion location is estimated using the voltage-divider principle.
- SMS alerts are reported to contain the estimated distance.
- Reported practical accuracy is ±20–40 cm for a 10-metre model.

These values are presentation-reported results.

## 9. Progress Achieved

- System architecture completed.
- Detection logic finalized.
- Components selected.
- Basic circuit designed.

## 10. Future Scope

- IoT-based remote alerts.
- FPGA-based implementation.
- Pattern-based intrusion detection.
- VLSI chip design.

## 11. Limitations

- Detection accuracy depends on the uniformity and calibration of the resistive wire.
- Environmental disturbances may cause false alerts.
- GSM notifications depend on network availability.
- Further testing is required to establish reliability under different operating conditions.

## 12. Conclusion

The Fence Intrusion Detection System demonstrates the application of embedded systems, analog voltage measurement and GSM communication for perimeter security.

The use of a resistive wire and voltage-divider principle provides an approach for estimating the location of a disturbance along a fence.
