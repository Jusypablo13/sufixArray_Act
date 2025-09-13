#ifndef SUFIXARRAY_H
#define SUFIXARRAY_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

//construye el arreglo de sufijos ordenados (devuelve índices de inicio)
//s: string de entrada
//regreso: vector con los índices de los sufijos en orden lexicográfico
vector<int> sufijos_ordenados(const string& s);

//imprime de forma simple los sufijos usando los índices
void imprimir_sufijos(const string& s, const vector<int>& sa);

#endif // SUFIXARRAY_H
