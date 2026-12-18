#include <iostream>
using namespace std;
int main () {
    int n, impar = 1, resto, cont = 0;
    cin >> n;
    resto = n;
    while (resto >= impar) {
        resto = resto - impar;
        impar = impar + 2;
        cont++;
    }
    cout << "Parte inteira da raiz quadrada: " << cont << endl;
    cout << "Resto final: " << resto << endl;
    cout << "Quantidade de subtracoes: " << cont << endl;
}
