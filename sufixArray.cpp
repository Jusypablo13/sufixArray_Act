//sigo el pseudocodigo genero todos los sufijos, los ordeno y regreso sus indices

#include "sufixArray.h"
#include <algorithm>
#include <iostream>
using namespace std;

vector<int> sufijos_ordenados(const string& s) {
    int n = static_cast<int>(s.size());

    //aqui guardo los pares (sufijo, indice)
    vector<pair<string, int>> sufijos;
    sufijos.reserve(n);

    //aqui genero cada sufijo con su indice
    for (int i = 0; i < n; i++) {
        sufijos.emplace_back(s.substr(i), i);
    }

    //ordeno por el string del sufijo
    sort(sufijos.begin(), sufijos.end(), [](const auto& a, const auto& b) {
        return a.first < b.first;
    });

    //extraigo solo los indices en el orden ya ordenado
    vector<int> sa;
    sa.reserve(n);
    for (const auto& p : sufijos) {
        sa.push_back(p.second);
    }
    return sa;
}

void imprimir_sufijos(const string& s, const vector<int>& sa) {
    //para imprimir cada indice y su sufijo correspondiente
    for (int idx : sa) {
        cout << idx << ": " << s.substr(static_cast<size_t>(idx)) << '\n';
    }
}
