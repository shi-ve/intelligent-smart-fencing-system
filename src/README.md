# Source Code – Fence Intrusion Detection System (FIDS)

This directory contains the Arduino source code used in the Fence Intrusion Detection System (FIDS) project.

## Hardware Platform
- Arduino Uno R3 (ATmega328P)
- SIM800L GSM Module
- Resistive sensing fence wire
- Active buzzer

## Source File
- `FIDS_Arduino_Code.ino` – Main Arduino implementation.

## Main Functions
- Reads analog values from the resistive fence wire.
- Detects abnormal voltage changes.
- Estimates the intrusion location along the fence.
- Activates the buzzer when a disturbance is detected.
- Sends an SMS alert through the SIM800L GSM module.

## Configuration
The code uses a 10-metre model fence. Sensor input is connected to A0, the buzzer to digital pin 8, and GSM communication uses pins 10 and 11.

**Note:** Replace the placeholder SMS recipient number in the source code with the intended number before running the system. Do not publish personal phone numbers on GitHub.
