#include <Arduino.h>
#include "BluetoothSerial.h"

String device_name = "Telescope de Papi Tof";

// Check if Bluetooth is available
// Note: Bluetooth configuration is handled via platformio.ini build flags

// Check Serial Port Profile

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(9600);
  SerialBT.begin(device_name);  //Bluetooth device name
  //SerialBT.deleteAllBondedDevices(); // Uncomment this to delete paired devices; Must be called after begin
  Serial.println("Bluetooth device started. Now you can pair it with Bluetooth!");
}

void loop() {
  if (Serial.available()) {
    SerialBT.write(Serial.read());
  }
  if (SerialBT.available()) {
    Serial.write(SerialBT.read());
  }
  delay(20);
}