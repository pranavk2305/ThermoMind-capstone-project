# Smart Room Environment Monitor with ML-based Fan Control

**Team Name:** Team ThermoMind
**Course:** B.Tech CSE (AI/ML), ECE Capstone Project
**Submitted to:** [Dr.Niraj Kumar]

## Team Members
| S.No | Name | Roll No | Role |
|---|---|---|---|
| 1 | [Mohd Afzal] | [2601730346] | Circuit design (Tinkercad) |
| 2 | [Pranav Kumar] | [2601730360] | Arduino programming |
| 3 | [Visvender Singh] | [2601730343] | ML model (Python) |
| 4 | [Manav] | [2601730375] | Report and documentation |
| 5 | [krrish Singh] | [KRMU2648945] | testing and result analysis |
| 6 | [Mohd Kaif] | [2601730371] | github repository and README |

## Overview
An Arduino-based system that reads room temperature (TMP36) and light level (LDR), and controls a fan (LED) and a buzzer. A Decision Tree model trained in Python is compared with the fixed threshold rule (temp > 30°C).

## Components
- Arduino Uno R3
- TMP36 temperature sensor
- Photoresistor (LDR) + 10kΩ resistor
- LED (fan indicator) + 220Ω resistor
- Piezo buzzer

## How it works
- Fan turns ON when temperature is above 30°C.
- Buzzer sounds when temperature is above 38°C.
- Sensor values are printed to the Serial Monitor as `temp,light,fan`.
- The ML model uses temperature and light as inputs to predict fan ON/OFF.

## Results
| Method | Accuracy |
|---|---|
| Fixed Threshold | 0.97 |
| Decision Tree (ML) | 0.99 |

Confusion matrix (ML): [[49, 1], [0, 50]]

The ML model performs better because it also considers light level (warm and bright room), while the fixed rule only checks temperature.

## Repository Structure
- `report/` : project report (PDF)
- `arduino_code/` : sketch.ino (Tinkercad simulation)
- `ml_model/` : Python code, notebook, sensor_data.csv
- `screenshots/` : circuit, serial monitor, graphs

## How to Run
1. Open the circuit on Tinkercad, paste `sketch.ino`, and start the simulation.
2. Open the notebook in Google Colab and run all cells.

## Limitations and Future Work
- The ML data is simulated, not collected from real hardware.
- Future work: use real sensor logs, add a humidity sensor, and control a real DC fan with a relay.

## Tools Used
Tinkercad, Arduino C++, Python, scikit-learn, pandas, matplotlib, Google Colab