# Detector de Dispositivos I2C para ESP32 y Arduino

Este repositorio incluye una aplicación sencilla desarrollada en C++ para plataformas compatibles con Arduino. El objetivo principal del programa es detectar automáticamente cualquier dispositivo conectado al bus I2C y mostrar su dirección hexadecimal mediante el monitor serie.

Se trata de una utilidad muy práctica para verificar conexiones, comprobar sensores o identificar pantallas y módulos antes de integrarlos en proyectos más complejos.

---

## Funcionalidades

- Exploración automática de direcciones I2C disponibles.
- Detección de módulos conectados correctamente al bus.
- Mensajes de error en caso de fallo de comunicación.
- Compatible con placas ESP32, ESP8266 y modelos Arduino tradicionales.
- Visualización clara y ordenada desde el monitor serie.

---

## Requisitos

Para utilizar este proyecto es necesario disponer de:

- Arduino IDE o PlatformIO.
- Una placa compatible con comunicación I2C.
- Cable USB para programación.
- Librería `Wire.h` (incluida de forma predeterminada en Arduino).

---

## Conexión del Hardware

El dispositivo I2C debe conectarse utilizando los pines SDA y SCL correspondientes a cada placa.

| Función | ESP32 | Arduino Uno/Nano |
|---|---|---|
| SDA | GPIO 21 | A4 |
| SCL | GPIO 22 | A5 |

Además, es importante conectar correctamente:
- VCC
- GND

Sin alimentación adecuada el escaneo no detectará dispositivos.

---

## Puesta en Marcha

1. Descargar o clonar el repositorio.
2. Abrir el proyecto desde Arduino IDE o PlatformIO.
3. Conectar la placa al ordenador.
4. Seleccionar el puerto y la placa adecuados.
5. Compilar y cargar el programa.
6. Abrir el monitor serie configurado a `115200 baudios`.

Una vez iniciado, el sistema comenzará a analizar automáticamente todas las direcciones del bus I2C y mostrará por pantalla los dispositivos encontrados.

---

## Funcionamiento Interno

El programa realiza un recorrido completo por las posibles direcciones I2C utilizando la librería `Wire.h`.

Para cada dirección:
- Se inicia una transmisión.
- Se comprueba si existe respuesta del dispositivo.
- Se informa del resultado mediante el monitor serie.

Cuando un módulo responde correctamente, se imprime su dirección hexadecimal para facilitar su identificación.

---

## Aplicaciones

Este tipo de herramienta resulta útil para:

- Comprobar sensores I2C.
- Verificar pantallas OLED o LCD.
- Detectar conflictos de dirección.
- Realizar pruebas rápidas de hardware.
- Diagnosticar problemas de cableado.

