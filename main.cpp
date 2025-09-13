#include "sufixArray.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
    //leo el string de input
    string s;
    cout << "Pon aqui la palabra: ";
    getline(cin, s);
    if (s.empty()) {
        //si no me dan entrada, uso un ejemplo simple como en el documento
        s = "banana";
    }

    //construyo el arreglo de sufijos
    vector<int> sa = sufijos_ordenados(s);

    //print the resultados
    cout << "Palabra: " << s << '\n';
    imprimir_sufijos(s, sa);

    return 0;
}
