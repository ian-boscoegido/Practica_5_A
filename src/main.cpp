#include <Arduino.h>
#include <Wire.h>

void setup()
{
  Wire.begin();                // Inicia el bus I2C (pines por defecto: SDA=21, SCL=22 en ESP32)
  Serial.begin(115200);       // Inicia la comunicación serie
  while (!Serial);            // Espera a que se abra el monitor serie (importante en algunas placas)
  Serial.println("\n=== ESCÁNER I2C ===");
  Serial.println("Buscando dispositivos I2C...\n");
}

void loop()
{
  byte error;
  byte address;
  int nDevices = 0;

  Serial.println("Escaneando...");

  // Recorre todas las direcciones I2C posibles (1 a 126)
  // La dirección 0 es broadcast y las 127-128 están reservadas
  for (address = 1; address < 127; address++)
  {
    // Intenta iniciar comunicación con la dirección actual
    Wire.beginTransmission(address);
    error = Wire.endTransmission();  // 0 = éxito, 4 = error

    if (error == 0)
    {
      // Dispositivo encontrado
      Serial.print("  [+] Dispositivo I2C encontrado en dirección 0x");
      if (address < 16) Serial.print("0");  // Añade un cero para direcciones de un dígito
      Serial.print(address, HEX);
      Serial.println(" !");
      nDevices++;
    }
    else if (error == 4)
    {
      // Error desconocido (problema de comunicación)
      Serial.print("  [?] Error desconocido en dirección 0x");
      if (address < 16) Serial.print("0");
      Serial.println(address, HEX);
    }
  }

  // Resumen final
  if (nDevices == 0)
  {
    Serial.println("  [X] No se encontraron dispositivos I2C.");
    Serial.println("  [X] Revisa las conexiones: SDA, SCL, GND y alimentación.\n");
  }
  else
  {
    Serial.print("  [✓] Escaneo completado. Se encontraron ");
    Serial.print(nDevices);
    Serial.println(" dispositivo(s).\n");
  }

  delay(5000);  // Espera 5 segundos antes de volver a escanear
}