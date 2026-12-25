# Estructura de Datos en C++

Prácticas y proyectos de la materia de Estructura de Datos, escritos en C++ para consola. Incluye implementaciones de listas enlazadas (simples, dobles, circulares y circulares dobles), pilas, colas, árboles (incluido árbol de búsqueda binaria) y ejercicios de recursividad (factorial, serie de Fibonacci, suma).

## Contenido

- `practicas/` — Programas de práctica de la carpeta principal de la materia: listas simples, dobles y circulares en varias versiones, árbol, factorial, Fibonacci y suma recursiva.
- `primer-parcial/` — Trabajos del primer parcial: pila (`PILA.cpp`), cola (`COLA.cpp`) y programas integradores.
- `proyecto/` — Archivos del proyecto final: listas dobles, listas circulares dobles y árboles (`Arbol_AOVG.cpp`, `ArbolBusquedaBinaria_AOVG.cpp`).

## Tecnologías

- C++ (consola), estructuras implementadas con punteros y memoria dinámica.
- Proyecto desarrollado en Windows con Dev-Cpp (MinGW).

## Cómo compilar y ejecutar

Cada archivo es un programa independiente. En Windows, con MinGW (por ejemplo el de Dev-Cpp):

```bat
g++ "practicas\ListasDobles.cpp" -o ListasDobles.exe
ListasDobles.exe
```

## Qué se excluyó de este repositorio

- Ejecutables compilados (`.exe`).
- Hojas de cálculo (`.xlsx`), capturas (`.png`) y archivos comprimidos (`.rar`, incluido el respaldo del reproductor de música).
- `spotify.cpp` del proyecto final, porque ese reproductor tiene su propio repositorio.
