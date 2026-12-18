#include <iostream>
using namespace std;
int somatorio (int n, int nivel) {
    for (int i = 0; i < nivel; i++) {
        cout << "  ";
    }
    cout << "chamada somatorio(" << n << ")" << endl;
    int resultado;
    if (n == 1) {
        resultado = 1;
    }
    else {
        resultado = n + somatorio(n - 1, nivel + 1);
    }
    for (int i = 0; i < nivel; i++) {
        cout << "  ";
    }
    cout << "retorna " << resultado << endl;
    return resultado;
}
int main () {
    int n;
    cin >> n;
    somatorio(n, 0);
}
