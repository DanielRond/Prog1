#include <iostream>
using namespace std;
int main () {
    int inicio, fim, i, soma = 0;
    cout << "valor inicial e final: ";
    cin >> inicio >> fim;
    if (inicio > fim) {
        cout << "Intervalo de valores invalido" << endl;
        return 0;
    }
    i = inicio;
    while (i <= fim) {
        if (i % 2 != 0) {
            soma = soma + i;
        }
        i++;
    }
    cout << "Soma dos impares neste intervalo: " << soma << endl;
}
