# Portofolio

Proyectos de programación y electrónica, organizados por curso. Solo se incluyen los programas que compilan y funcionan.

## Curso 2026-27

| Proyecto | Tecnología | Descripción |
|---|---|---|
| [agario](curso-2026-27/raylib/agario) | C++ · raylib | Juego estilo Agar.io: un círculo que crece al comer comida y evita a un rival. |
| [plantilla](curso-2026-27/raylib/plantilla) | C · raylib | Plantilla para empezar proyectos con raylib y VS Code. |
| [simon_dice](curso-2026-27/arduino/simon_dice) | Arduino | Juego "Simon dice" con anillo NeoPixel y pantalla TM1637. |
| [robot_linea_negra](curso-2026-27/arduino/robot_linea_negra) | Arduino | Robot seguidor de línea con dos servos y dos sensores. |
| [display_7_segmentos](curso-2026-27/arduino/display_7_segmentos) | Arduino | Control de un display de 7 segmentos. |

## Curso 2025-26

### C++

| Proyecto | Descripción |
|---|---|
| [juego-snake](curso-2025-26/cpp/juego-snake) | Juego de la serpiente con `graphics.h`. |
| [cuatro-en-raya](curso-2025-26/cpp/cuatro-en-raya) | Cuatro en raya con tablero gráfico. |
| [juego-de-azar](curso-2025-26/cpp/juego-de-azar) | Tragaperras de tres números en consola. |
| [ordenar-numeros](curso-2025-26/cpp/ordenar-numeros) | Ordena cinco números introducidos por el usuario. |
| [cambio-de-monedas](curso-2025-26/cpp/cambio-de-monedas) | Descompone una cantidad en billetes de 5 y monedas de 2 y 1. |

### Arduino

Quince prácticas: LEDs y pulsadores, sensores infrarrojo, LDR y de distancia, displays de 4, 7 y 8 segmentos, motor paso a paso, servo, tira NeoPixel, tres en raya con teclado matricial y un robot con ultrasonidos. Están en [`curso-2025-26/arduino`](curso-2025-26/arduino).

### Librerías de Arduino

- [led](curso-2025-26/librerias-arduino/led): clase `Led` con `encender()` y `apagar()`.
- [electronica](curso-2025-26/librerias-arduino/electronica): clases `Led`, `Ldr` e `Infrarrojos`.

### raylib

- [mover-nave](curso-2025-26/raylib/mover-nave): mover una nave con las flechas del teclado. Necesita un `nave.png` propio.

## Notas

- Solo hay código fuente: los ejecutables y los sprites no están en el repositorio.
- Los proyectos con `graphics.h` y `conio.h` están pensados para Dev-C++ en Windows.
