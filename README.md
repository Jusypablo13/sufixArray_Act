# Arreglo de sufijos (implementación simple)

Este proyecto implementa un arreglo de sufijos sencillo basado en un pseudocódigo provisto. genera todos los sufijos de una cadena, los ordena lexicográficamente y devuelve/visualiza sus índices.

## Estructura
- **sufixArray.h**: declaraciones de `sufijos_ordenados` e `imprimir_sufijos`.
- **sufixArray.cpp**: implementación simple del algoritmo (genera y ordena sufijos).
- **main.cpp**: programa de ejemplo que pide una palabra y muestra los sufijos ordenados.
- **Sufix.docx**: documento con el pseudocódigo de referencia de la clase.
- **main**: ejecutable.

## Requisitos
- Compilador c++ con soporte para c++17 (por ejemplo, `g++`).

## Cómo compilar?
```bash
g++ -std=c++17 -O2 main.cpp sufixArray.cpp -o main
```

## Cómo ejecutar?
Si ya tienes el ejecutable:
```bash
./main
```
Verás un prompt:
```
Pon aqui la palabra:
```
Ingresa una palabra (por ejemplo, `banana`) y se imprimen los sufijos ordenados con sus índices.

## Participantes
- José Pablo López Rodríguez - A01638911
- Bernardo Santiago Marín - A01638915

