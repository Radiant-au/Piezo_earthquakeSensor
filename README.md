# Arduino Piezo Earthquake Detector

A simple Arduino-based earthquake detection system using a piezoelectric sensor to detect vibrations and alert users through visual and audio feedback.

## Features

- **Vibration Detection**: Uses a piezoelectric sensor to detect vibrations/knocks
- **Visual Alerts**: LCD display shows detection status and alerts
- **Audio Alerts**: Buzzer provides audible notification when vibration is detected
- **LED Indicator**: Built-in LED provides visual feedback
- **Serial Monitoring**: Real-time sensor values displayed via Serial Monitor

## Hardware Requirements

- Arduino board (Uno, Nano, or compatible)
- Piezoelectric sensor (connected to analog pin A0)
- I2C LCD display (16x2 character display)
- Buzzer (connected to digital pin 10)
- LED (connected to digital pin 13, or use built-in LED)
- Breadboard and jumper wires
- Power supply for Arduino

## Wiring Diagram

```
Arduino Pin    Component
-----------    ---------
A0             Piezo Sensor (signal)
5V             Piezo Sensor (VCC)
GND            Piezo Sensor (GND)
SDA            16x2 LCD (SDA)
SCL            16x2 LCD (SCL)
5V             16x2 LCD (VCC)
GND            16x2 LCD (GND)
Pin 10         Buzzer (+)
GND            Buzzer (-)
Pin 13         LED (+)
GND            LED (-)
```

## Installation

1. **Hardware Setup**:
   - Connect the piezoelectric sensor to analog pin A0
   - Connect the I2C LCD display to SDA and SCL pins
   - Connect the buzzer to digital pin 10
   - Connect the LED to digital pin 13 (or use built-in LED)

2. **Software Setup**:
   - Install the Arduino IDE
   - Install the `LiquidCrystal_I2C` library:
     - Go to `Sketch > Include Library > Manage Libraries`
     - Search for "LiquidCrystal I2C" and install the library by Frank de Brabander

3. **Upload Code**:
   - Open `piezo.ino` in Arduino IDE
   - Select your Arduino board and port
   - Click "Upload" to flash the code

## Configuration

### Adjustable Parameters

- **`threshold`** (line 4): Sensitivity threshold for vibration detection (default: 30)
  - Lower values = more sensitive
  - Higher values = less sensitive
- **`piezoPin`** (line 3): Analog pin connected to piezo sensor (default: A0)
- **`buzzerPin`** (line 5): Digital pin connected to buzzer (default: 10)
- **`ledPin`** (line 6): Digital pin connected to LED (default: 13)

### LCD I2C Address

If your LCD doesn't display properly, you may need to change the I2C address:
```cpp
LiquidCrystal_I2C lcd(0x27, 16, 2);  // Change 0x27 to your LCD's address
```

Common addresses: 0x27, 0x3F, 0x20, 0x38

## Usage

1. **Power On**: Connect Arduino to power supply
2. **Initialization**: LCD will display "Ready..." and LED will be off
3. **Detection**: When vibration exceeds threshold:
   - LCD displays "Earthquake Detected !!!"
   - LED turns on
   - Buzzer sounds 5 beeps (500ms each)
   - Serial monitor shows detection values
4. **Reset**: After 2 seconds, system returns to ready state

## Serial Monitor

Open Serial Monitor (9600 baud) to view:
- Real-time sensor values
- Detection alerts with sensor values
- Useful for calibrating the threshold

## Troubleshooting

### LCD Not Displaying
- Check I2C address using I2C scanner sketch
- Verify wiring connections
- Ensure proper power supply

### False Positives/Negatives
- Adjust the `threshold` value
- Check piezo sensor connections
- Ensure stable mounting of piezo sensor

### Buzzer Not Working
- Verify buzzer polarity
- Check digital pin 10 connection
- Test buzzer with simple tone() function

## Calibration

1. Upload the code and open Serial Monitor
2. Observe sensor values during normal conditions
3. Test with known vibrations (gentle taps)
4. Set threshold to 20-50% above normal background values
5. Test detection sensitivity and adjust as needed

## Safety Notes

- This is a basic detection system and should not be used as the sole method for earthquake detection
- For serious applications, use professional seismic monitoring equipment
- Keep electronics away from water and extreme temperatures

## License

This project is open source. Feel free to modify and distribute.

## Contributing

Feel free to submit issues, feature requests, or pull requests to improve this project.

---

**Note**: This system detects vibrations and knocks, not specifically earthquakes. For actual earthquake detection, additional sensors and algorithms would be required. 