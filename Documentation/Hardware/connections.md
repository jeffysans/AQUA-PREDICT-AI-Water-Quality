# ESP32 Sensor Connections – AQUA PREDICT

## 1. Hardware Setup

The ESP32 acts as the main controller for collecting water quality sensor readings and transmitting data through Wi-Fi.

## 2. Sensor Connections

The following table provides a proposed connection reference. Actual GPIO assignments must be confirmed during hardware implementation.

| Component | ESP32 Interface |
|---|---|
| pH Sensor | Analog Input (ADC) |
| TDS Sensor | Analog Input (ADC) |
| Turbidity Sensor | Analog Input (ADC) |
| Temperature Sensor | GPIO / Digital Interface |
| LCD Display | I2C |
| LED Indicator | Digital Output |
| Buzzer | Digital Output |

## 3. Working

1. Connect the water quality sensors to the ESP32.
2. Supply suitable power to each sensor according to its specifications.
3. Collect analog or digital sensor readings.
4. Process the readings using the ESP32.
5. Transmit the readings to the cloud platform using Wi-Fi.
6. Display the readings and prediction results through the dashboard.

## 4. Important Hardware Considerations

- Ensure sensor output voltages are compatible with ESP32 input limits.
- Use a common ground where required.
- Calibrate sensors before collecting data.
- Verify sensor readings using suitable reference measurements.
- Use appropriate power supplies for all components.

## 5. Safety

This project is a monitoring prototype. Sensor readings alone do not establish that water is safe for drinking. Laboratory testing is required to verify drinking-water safety.
