# ESP32 Bluetooth serial adapter for Intelliscope

This project provides an ESP32-based Bluetooth serial adapter for the Intelliscope computer.
It connects to the Intelliscope's RJ9 socket and relays serial data via the ESP32's BluetoothSerial protocol, enabling communication with devices like smartphones.

![](media/computertop.jpg)

You can then access to the position of your telescope with a software like SkySafari.


## Hardware

Hardware has been described by Mark De Smet ([en](./intelliscope-en.md) or [fr](./intelliscope-fr.md))

### What we need 

- A RJ9-4p4c connector to connect on Intelliscope computer.
![](media/4p4c.webp)

- A Max3232 module to convert rs232 to ttl. 
![](media/rs232-ttl-converter.jpg)

- ESP32 mini : to relay ttl signal through Bluetooth
![](media/D1-Mini-ESP32-side-1.webp)


### Wiring


| Intelliscope RJ9 |  MAX3232  | ESP32 (UART0) |
|------------------|-----------|---------------|
| pin1 (TXD)       | RS232 RXD |               |
| pin2 (RXD)       | RS232 TXD |               |
| pin3 (GND/Signal)| RS232 (-) |               |
|                  |  TTL RXD  | TXD (GPIO1)   |
|                  |  TTL TXD  | RXD (GPIO3)   |
|                  |  TTL (+)  | 3V3           |
|                  |  TTL (-)  | GND           |

![](media/handset.jpg)
![](media/max3232.webp)
![](media/ESP32_MINI_pinout.png)



## Software

The firmware for the ESP32 is written in C++ and utilizes the Arduino framework. The main logic for handling serial communication over Bluetooth is located in `src/main.cpp`.

The `platformio.ini` file configures the build environment, specifying the target ESP32 board (`esp32dev`), the framework (`arduino`), and essential build flags for enabling Bluetooth functionality (`CONFIG_BT_ENABLED`, `CONFIG_BLUEDROY_ENABLED`, `CONFIG_BT_SPP_ENABLED`). It also lists `bluetoothSerialESP32` as a dependency.

## Building and Uploading Firmware

This project uses PlatformIO for building and uploading the firmware to the ESP32.

1.  **Install PlatformIO**: If you haven't already, install the PlatformIO IDE extension for VS Code.
2.  **Open Project**: Open the project folder in VS Code.
3.  **Build Firmware**: Click the PlatformIO icon in the VS Code activity bar, then select "Build". This will compile the code.
4.  **Upload Firmware**: Connect your ESP32 board to your computer via USB. Then, in PlatformIO, select "Upload". Ensure your ESP32 is in bootloader mode if necessary (usually by pressing the BOOT button while connecting or resetting).

## Use it with SkySafari

This section guides you through connecting your ESP32 Bluetooth serial adapter to SkySafari on your mobile device.

### Pairing the ESP32

1.  **Power On ESP32**: Ensure your ESP32 is powered on. It will broadcast its Bluetooth name: "Telescope de Papi Tof".
2.  **Pair on Phone**: On your phone's Bluetooth settings, search for new devices and pair with "Telescope de Papi Tof". 

### Configuring SkySafari

1.  **Open SkySafari**: Launch the SkySafari application.
2.  **Access Telescope Settings**: Navigate to `Menu` -> `Settings` -> `TELESCOPE`. Click on the menu `Preset`.
3.  **Add New Mount**: Click on `+ Add Preset`
4.  **Configure Connection**:
    1-  *Connection type* : Select `Other Connection`.
    2-  *Scope :* Navigate down the list to select `Orion IntelliScope`, then clic `Next` on the upper right.
    3-  *Mount* : Select `Alt-Az Push-To`. `Next`.
    4-  *Connection* : Select `Connect via Bluetooth`, then click `Select Device` to find your Bluetooth device.
    5-  *Save* : Name your preset then click on `Save Preset`.

Your telescope should now be connected to SkySafari.

