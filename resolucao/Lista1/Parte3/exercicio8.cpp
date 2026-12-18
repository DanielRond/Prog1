#include <iostream>
using namespace std;
int main () {
    int numero, resto, valor;
    cin >> numero;
    valor = numero / 100;
    resto = numero % 100;
    cout << valor << endl;
    valor = resto / 50;
    resto = resto % 50;
    cout << valor << endl;
    valor = resto / 20;
    resto = resto % 20;
    cout << valor << endl;
    valor = resto / 10;
    resto = resto % 10;
    cout << valor << endl;
    valor = resto / 5;
    resto = resto % 5;
    cout << valor << endl;
    valor = resto / 2;
    resto = resto % 2;
    cout << valor << endl;
    cout << resto << endl;
}
