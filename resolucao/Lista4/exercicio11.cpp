#include <iostream>
using namespace std;
int main () {
    int n1, n2, inicio, fim, i, soma = 0, multiplicacao = 1;
    cin >> n1;
    cin >> n2;
    if (n1 < n2) {
        inicio = n1;
        fim = n2;
    }
    else {
        inicio = n2;
        fim = n1;
    }
    i = inicio;
    while (i <= fim) {
        if (i % 2 == 0) {
            soma = soma + i;
        }
        else {
            multiplicacao = multiplicacao * i;
        }
        i++;
    }
    cout << "Soma: " << soma << endl;
    cout << "Multiplicacao: " << multiplicacao << endl;
}
