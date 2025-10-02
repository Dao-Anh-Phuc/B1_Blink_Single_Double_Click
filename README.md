# ESP32 OneButton LED Controller

ESP32 project demonstrating OneButton library usage with built-in LED control.

## 🎯 Features

- **Single Click**: Toggle LED ON/OFF
- **Double Click**: Start/Stop LED blinking (200ms interval)
- **Built-in Hardware**: Uses ESP32 DevKit v1 built-in LED and button

## 🔌 Hardware

- **ESP32 DevKit v1**
- **Built-in LED**: GPIO 2
- **Built-in Button**: GPIO 0 (with internal pull-up)

## 💻 Software

### Libraries Used:
- **OneButton**: v2.6.1 for advanced button handling
- **Custom LED Class**: State machine-based LED control

### Button Functions:
| Action | Function | Description |
|--------|----------|-------------|
| **Single Click** | Toggle | Turn LED ON/OFF |
| **Double Click** | Blink | Start blinking every 200ms |

## 🚀 Getting Started

```bash
# Clone repository
git clone https://github.com/YOUR_USERNAME/Test_IOT.git
cd Test_IOT

# Build and upload
pio run --target upload

# Monitor serial output
pio device monitor
```

## 📊 Project Structure

```
Test_IOT/
├── src/
│   └── main.cpp          # Main application
├── lib/
│   └── LED/
│       └── LED.h         # Custom LED class
├── platformio.ini        # Project configuration
└── README.md            # This file
```

## ⚙️ Configuration

Pin definitions in `platformio.ini`:
```ini
build_flags =
    '-D BTN_PIN=0U'       # Built-in button
    '-D BTN_ACT=LOW'      # Active low
    '-D LED_PIN=2U'       # Built-in LED
    '-D LED_ACT=HIGH'     # Active high
```

## 🎓 Learning Objectives

- OneButton library advanced usage
- Custom class implementation in PlatformIO
- Non-blocking LED control
- ESP32 built-in hardware utilization
