# ESP32 Wi-Fi Network Scanner

A simple Wi-Fi Network Scanner built using the ESP32.

The project scans for nearby Wi-Fi networks periodically and displays useful information about each detected network through the Serial Monitor.

## Features

* Scans for nearby Wi-Fi networks.
* Displays the SSID of each network.
* Displays the RSSI (signal strength) in dBm.
* Displays the Wi-Fi channel.
* Detects and displays the network's encryption type.
* Automatically performs a new scan every 10 seconds.
* Outputs scan results through the Serial Monitor.

## Information Displayed

For every detected network, the scanner displays:

* Network Number
* SSID
* RSSI
* Channel
* Encryption / Authentication Mode

Example:

```text
Scanning For Wi-Fi Networks...
4 Networks Found :
1: Home_Network (-45 dBm)| Ch:6(WPA2)
2: Mobile_Hotspot (-67 dBm)| Ch:11(WPA/WPA2)
3: Open_Network (-78 dBm)| Ch:1(OPEN)
4: Office_WiFi (-52 dBm)| Ch:36(WPA3)
```

## Hardware

* ESP32 Development Board
* USB Cable
* Computer

No external sensors or modules are required.

## Software

* Arduino IDE
* ESP32 Board Support Package
* ESP32 Wi-Fi Library

## How It Works

The ESP32 is configured in Station (STA) mode and disconnected from any previous Wi-Fi connection before starting the scan.

The program then:

1. Initializes the Serial Monitor at 115200 baud.
2. Configures the ESP32 Wi-Fi interface in `WIFI_STA` mode.
3. Disconnects from previously connected networks.
4. Performs an initial Wi-Fi scan.
5. Stores the scan time using `millis()`.
6. Checks continuously whether 10 seconds have passed.
7. Starts another scan when the interval expires.
8. Prints the detected networks and their information to the Serial Monitor.

## Main Functions

### `setup()`

Initializes Serial communication, configures the Wi-Fi interface, and performs the first scan.

### `scanWiFi()`

Performs the Wi-Fi scan using:

```cpp
WiFi.scanNetworks();
```

It then retrieves and displays:

* SSID
* RSSI
* Channel
* Encryption type

### `loop()`

Uses `millis()` to periodically trigger a new scan every 10 seconds without using a blocking delay.

## Encryption Types Supported

The project identifies several Wi-Fi authentication modes:

* Open
* WEP
* WPA
* WPA2
* WPA/WPA2
* WPA3
* Unknown Encryption

## Project Structure

```text
ESP32-WiFi-Scanner/
│
├── ESP32-WiFi-Scanner.ino
└── README.md
```

## Future Improvements

Possible improvements for future versions:

* Bluetooth-based interface for displaying scan results.
* Web dashboard hosted by the ESP32.
* Sorting networks based on signal strength.
* Filtering networks by SSID or encryption type.
* Graphical RSSI visualization.
* Storing scan results for later analysis.
* Channel utilization analysis.
* Mobile interface for viewing nearby networks.

## Learning Objectives

This project was developed to practice:

* ESP32 development
* Wi-Fi APIs
* Wireless network scanning
* RSSI and signal-strength concepts
* Wi-Fi channels
* Network security and authentication modes
* Non-blocking timing using `millis()`
* Serial communication and debugging

## Author

**Moaaz**

Built as part of my journey in Embedded Systems, IoT, and Wireless Communication.
