cat <<'EOF' > README.md
# Escáner de Dispositivos I2C para Arduino/ESP32

Este proyecto contiene un script básico y eficiente escrito en C++ para la plataforma Arduino. Su función principal es escanear el bus I2C en busca de dispositivos conectados y reportar sus direcciones hexadecimales a través del Monitor Serie. Es una herramienta indispensable para el diagnóstico de hardware y la configuración inicial de sensores o pantallas LCD.

## 🛠 Características
* **Escaneo Completo:** Recorre todas las direcciones I2C posibles (del 0x01 al 0x7F).
* **Diagnóstico de Errores:** Identifica dispositivos encontrados correctamente y reporta errores de comunicación.
* **Compatibilidad:** Diseñado originalmente para **ESP32**, pero compatible con cualquier placa basada en Arduino que soporte la librería `Wire.h`.
* **Interfaz Clara:** Salida formateada en el Monitor Serie para una fácil lectura.

## 📋 Requisitos Previos
* **IDE:** [Arduino IDE](https://www.arduino.cc/en/software) o [PlatformIO](https://platformio.org/).
* **Hardware:** Placa de desarrollo (Ej. ESP32, ESP8266, Arduino Uno/Nano).
* **Librerías:** La librería `Wire.h` (incluida por defecto en el núcleo de Arduino).

## 🔌 Configuración de Hardware (Pinout)
Para que el escaneo funcione, asegúrate de conectar correctamente los pines SDA y SCL del dispositivo esclavo a tu placa:

| Función | ESP32 (Por defecto) | Arduino Uno/Nano |
| :--- | :--- | :--- |
| **SDA** (Data) | GPIO 21 | A4 |
| **SCL** (Clock) | GPIO 22 | A5 |

> **Nota:** Asegúrate de conectar también los pines de alimentación (VCC y GND) correctamente.

## 🚀 Cómo usar este proyecto
1. **Clona o descarga** este repositorio.
2. Abre el archivo `main.cpp` en tu IDE de Arduino o PlatformIO.
3. Conecta tu placa al ordenador mediante USB.
4. Selecciona la placa y el puerto COM correcto.
5. **Carga el código** a la placa.
6. Abre el **Monitor Serie** y configúralo a **115200 baudios**.
7. El programa comenzará a imprimir automáticamente las direcciones de los dispositivos encontrados.

## 🔍 Funcionamiento Técnico
El script utiliza la librería `Wire.h` para realizar una transmisión de prueba en cada dirección del bus I2C:
* `Wire.beginTransmission(address)`: Intenta establecer comunicación.
* `Wire.endTransmission()`: Devuelve `0` si el dispositivo respondió, o `4` si hubo error.

---
*Desarrollado como parte de mis prácticas de programación embebida.*
EOF
