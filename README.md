# Piedra, Papel y Tijeras en C++
[![Unlicense](https://img.shields.io/badge/license-Unlicense-blue.svg)](https://unlicense.org)   

Un proyecto sencillo para practicar lógica de programación, estructuras de control y aleatoriedad en C++.

## Características

- Menú interactivo en consola.
- Lógica de victoria/derrota/empate.
- Uso de `std::random` para decisiones de la computadora.

## Cómo compilar

Usa un compilador C++ moderno (como `g++`):

```bash
g++ -std=c++17 main.cpp -o juego
```
## Como ejecutar
```bash
./juego
```
## Uso
1. Ingresa el número de tu elección.
1. Se mostrará el resultado.
1. Para salir ingresa el número correspondiente.

## Ejemplo
```bash
--- Menú ---
1. Piedra
2. Papel
3. Tijeras
4. Salir
Elige una opción: 2

Tú elegiste: papel
La computadora eligió: piedra
Resultado: Ganaste

--- Menú ---
1. Piedra
2. Papel
3. Tijeras
4. Salir
Elige una opción: 4
¡Gracias por jugar! Adiós.
```
## Estructura del proyecto
```
cpp-piedra-papel-tijeras/
├── main.cpp
└── README.md
```
