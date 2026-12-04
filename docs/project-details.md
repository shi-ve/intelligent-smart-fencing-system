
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
  
## 8. Arduino Software Implementation

The FIDS prototype uses an Arduino Uno R3 to monitor voltage variations across a resistive sensing fence wire.

### 8.1 Pin Configuration

| Component | Arduino Connection |
|---|---|
| Resistive fence wire output | A0 |
| Active buzzer | Digital Pin 8 |
| SIM800L TX | Arduino RX (D10) |
| SIM800L RX | Arduino TX (D11) |

### 8.2 Program Configuration

| Parameter | Value |
|---|---|
| Total fence length | 10 metres |
| ADC resolution | 10-bit (0–1023) |
| Disturbance threshold | 20 ADC counts |
| Sensor sampling interval | 100 ms |
| ADC readings averaged | 10 |
| SMS interval | 30 seconds |

### 8.3 Program Working

1. The Arduino initializes the sensor, buzzer, serial communication and GSM module.
2. It reads ten analog samples from the sensing wire and calculates their average.
3. The current ADC reading is compared with the previous reading.
4. If the difference reaches the configured threshold, the system identifies a disturbance.
5. The buzzer is activated.
6. The program estimates the disturbance location using the ADC value and total fence length.
7. The SIM800L module sends an SMS alert, subject to the configured SMS interval.

### 8.4 Distance Estimation

The program uses the following calculation:

Distance = (ADC Value / 1023) × Total Fence Length

For the 10-metre prototype:

Distance = (ADC Value / 1023) × 10

This calculation assumes a uniform resistive wire and a properly calibrated voltage-divider arrangement.

### 8.5 Software Limitations

- The detection logic identifies changes between consecutive readings; it does not independently confirm a persistent disturbance.
- The distance estimate depends on wire uniformity and calibration.
- GSM delivery confirmation is not checked by the current implementation.
- The disturbance threshold may require adjustment based on actual operating conditions.

## 9. Results Reported

According to the project presentation:

- The prototype detects disturbances in the sensing fence.
- Intrusion location is estimated using the voltage-divider principle.
- SMS alerts are reported to contain the estimated distance.
- Reported practical accuracy is ±20–40 cm for a 10-metre model.

These values are presentation-reported results.

## 10. Progress Achieved

- System architecture completed.
- Detection logic finalized.
- Components selected.
- Basic circuit designed.

## 11. Future Scope

- IoT-based remote alerts.
- FPGA-based implementation.
- Pattern-based intrusion detection.
- VLSI chip design.

## 12. Limitations

- Detection accuracy depends on the uniformity and calibration of the resistive wire.
- Environmental disturbances may cause false alerts.
- GSM notifications depend on network availability.
- Further testing is required to establish reliability under different operating conditions.

## 13. Conclusion

The Fence Intrusion Detection System demonstrates the application of embedded systems, analog voltage measurement and GSM communication for perimeter security.

The use of a resistive wire and voltage-divider principle provides an approach for estimating the location of a disturbance along a fence.
