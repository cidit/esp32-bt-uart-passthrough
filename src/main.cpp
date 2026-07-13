#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

void setup()
{
  Serial.begin(115200);

  // Bluetooth device name shown on Linux
  SerialBT.begin("ESP32_SPP_BRIDGE");
}

void loop()
{

  // static bool lastClient = false;
  // bool client = SerialBT.hasClient();
  // if (client != lastClient)
  // {
  //   Serial.println(client ? "BT connected" : "BT disconnected");
  //   lastClient = client;
  // }

  // Bluetooth -> MCU
  while (SerialBT.available())
  {
    // SerialBT.write(SerialBT.read());
    Serial.write(SerialBT.read());
  }
  
  // MCU -> Bluetooth
  while (Serial.available())
  {
    // SerialBT.write(Serial.read());
    SerialBT.write(Serial.read());
  }
}
