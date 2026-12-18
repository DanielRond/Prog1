#include <iostream>
using namespace std;
int main () {
    int n, quantidade = 0, positivos = 0, negativos = 0, soma = 0;
    cin >> n;
    while (n != 0) {
        soma = soma + n;
        quantidade++;
        if (n > 0) {
            positivos++;
        }
        else {
            negativos++;
        }
        cin >> n;
    }
    cout << (float)soma / quantidade << endl;
    cout << positivos << endl;
    cout << negativos << endl;
    cout << (float)positivos / quantidade << endl;
    cout << (float)negativos / quantidade << endl;
}
