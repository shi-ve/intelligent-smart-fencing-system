
# Fence Intrusion Detection System (FIDS)

## Project Overview

The Fence Intrusion Detection System (FIDS) is an academic mini project developed during 2025–2026. It is designed to detect disturbances in a perimeter fence and estimate the location of an intrusion using the voltage divider principle.

The system uses a resistive fence wire as a linear potentiometer. When an intrusion or disturbance occurs, the voltage at the corresponding point changes. An Arduino-based controller reads this voltage through its Analog-to-Digital Converter (ADC), calculates the approximate intrusion distance and triggers an alert.

A GSM module is used to send an SMS notification containing the estimated intrusion distance.

## Problem Statement

- Intrusion detection is required in farms, warehouses and restricted areas.
- Conventional systems may not provide accurate intrusion location information.
- Environmental noise and disturbances can cause false alarms.

## Objectives

- Develop a fence-based intrusion detection system.
- Use the voltage divider principle to estimate intrusion location.
- Apply analog voltage measurement using Arduino ADC.
- Calculate the approximate distance of an intrusion.
- Generate a local alert using a buzzer.
- Send an SMS notification through GSM communication.


## Working Principle

The Fence Intrusion Detection System uses a resistive wire as a sensing element.

1. A 5V supply is applied across the resistive fence wire.
2. The fence wire behaves as a linear voltage divider.
3. When an intrusion or disturbance occurs, the voltage at the sensing point changes.
4. Arduino Uno R3 reads the analog voltage through its ADC (A0).
5. The controller calculates the estimated intrusion distance using the voltage-divider principle.
6. If an intrusion is detected, the 5V active buzzer is activated.
7. The SIM800L GSM module sends an SMS notification containing the estimated intrusion distance.

### Distance Calculation

Distance = (Analog Value / 1023) × Total Fence Length

Where:

- Analog Value: ADC reading from Arduino (0–1023).
- Total Fence Length: Length of the resistive fence wire.
- Distance: Estimated intrusion position along the fence.

## System Architecture

The system is organized into multiple functional blocks:

1. Sensor Layer: Detects vibration or wire-break disturbances.
2. Signal Conditioning: Stabilizes the detected signal.
3. Decision Logic: Identifies the intrusion zone.
4. Controller: Arduino Uno processes the analog input through its ADC and calculates the estimated intrusion location.
5.  Alert System: Activates the buzzer and GSM notification.


## Hardware Components

- Arduino Uno R3 (ATmega328P)
- SIM800L GSM Module
- Resistive sensing fence wire
- 5V Active Buzzer
- L7805CV Voltage Regulator
- 1.8 kΩ Resistor
- 100 Ω Resistor
- Breadboard
- Jumper Wires
- DC Power Supply
- GSM Antenna
- SIM Card

## Software Implementation

The system is programmed using Arduino C/C++.

### Pin Configuration

| Component | Arduino Pin |
|---|---|
| Resistive Fence Sensor | A0 |
| Active Buzzer | D8 |
| SIM800L TX | D10 (Arduino RX) |
| SIM800L RX | D11 (Arduino TX) |

### Detection Logic

- Reads analog voltage from the resistive fence wire.
- Averages 10 sensor readings to reduce noise.
- Compares consecutive ADC readings.
- Detects a disturbance when the difference reaches 20 ADC counts.
- Activates the buzzer and estimates the intrusion distance.
- Sends an SMS alert through the SIM800L module, with a 30-second SMS interval.

## Source Code

The original Arduino implementation is available in the [`src`](src/) directory.

- [Arduino Source Code](src/FIDS_Arduino_Code.ino)
- [Source Code Documentation](src/README.md)
- [Detailed Project Documentation](docs/project-details.md)

## Software and Technologies

- Arduino IDE
- Embedded C/C++ (Arduino framework)
- Arduino Uno R3 (ATmega328P)
- Analog-to-Digital Conversion (ADC)
- Ohm's Law
- Voltage Divider Principle
- GSM AT Commands


## Results Reported in the Project Presentation

- Prototype detects disturbances in the fence.
- Intrusion location is calculated using the voltage-divider concept.
- SMS alert is reported to contain the estimated distance.
- Reported practical accuracy: ±20–40 cm for a 10-metre model.

These are results reported in the academic presentation.

## Progress Achieved

- System architecture completed.
- Detection logic finalized.
- Components selected.
- Basic circuit designed.

## Future Scope

- IoT-based alerts and remote monitoring.
- FPGA-based implementation.
- Pattern-based intrusion detection.
- VLSI chip design.

## Project Information

- Project Title: Fence Intrusion Detection System
- Academic Year: 2025–2026
- Project Type: Academic Mini Project
- Group Number: 13
- Project Supervisor: Dr. Purnima Sharma

## Conclusion

The project applies the voltage-divider principle to estimate intrusion location along a resistive fence wire. Arduino-based analog voltage measurement is used for location calculation, while buzzer and GSM communication provide local and remote alerts.

The prototype demonstrates the application of embedded systems, analog interfacing and GSM communication in perimeter security.

## Documentation

Refer to the `docs/` directory for the project presentation, report, circuit information and implementation details.


