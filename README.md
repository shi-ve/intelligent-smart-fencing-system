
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

The system operates using the following principle:

1. A 5V supply is applied across a uniform resistive fence wire.
2. The fence behaves like a linear voltage divider.
3. A disturbance changes the voltage at the corresponding point.
4. Arduino reads the analog voltage through its A0 pin.
5. The ADC reading is converted into an approximate distance.
6. If a disturbance is detected, the buzzer is activated.
7. The GSM module sends an SMS containing the estimated intrusion distance.

## Distance Calculation

The intrusion distance is estimated using:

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
4. Controller: Processes analog input and calculates the estimated location.
5. Alert System: Activates the buzzer and GSM notification.

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino / ESP32 | Main controller |
| Resistive fence wire | Voltage-divider-based location detection |
| Sensors | Vibration or wire-break detection |
| GSM module | SMS notification |
| Buzzer | Local intrusion alert |
| Voltage regulation and circuit components | Power and interfacing |

Note: The exact controller board, sensor models and GSM module model should be confirmed from the actual prototype documentation.

## Software and Concepts

- Embedded C/C++ 
- Arduino IDE
- Analog-to-Digital Conversion (ADC)
- Ohm's Law
- Voltage Divider Principle
- GSM communication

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
