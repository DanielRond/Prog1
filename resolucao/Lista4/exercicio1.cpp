#include <iostream>
using namespace std;
int main () {
    int numero, soma = 0, i = 1;
    while (i <= 10) {
        cin >> numero;
        soma = soma + numero;
        i++;
    }
    cout << soma << endl;
}
