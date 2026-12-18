#include <iostream>
using namespace std;
int main () {
    int dinheiro, resto, valor;
    cin >> dinheiro;
    valor = dinheiro / 10000;
    resto = dinheiro % 10000;
    cout << valor << endl;
    valor = resto / 2000;
    resto = resto % 2000;
    cout << valor << endl;
    valor = resto / 1500;
    resto = resto % 1500;
    cout << valor << endl;
}
