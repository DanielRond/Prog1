#include <iostream>
using namespace std;
int main () {
    int a[6], b[6], comuns[6], qtd = 0;
    bool estaEmB, jaEsta;
    for (int i = 0; i < 6; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < 6; i++) {
        cin >> b[i];
    }
    for (int i = 0; i < 6; i++) {
        estaEmB = false;
        for (int j = 0; j < 6; j++) {
            if (a[i] == b[j]) {
                estaEmB = true;
            }
        }
        jaEsta = false;
        for (int k = 0; k < qtd; k++) {
            if (comuns[k] == a[i]) {
                jaEsta = true;
            }
        }
        if (estaEmB and !jaEsta) {
            comuns[qtd] = a[i];
            qtd++;
        }
    }
    cout << "Elementos comuns:";
    for (int i = 0; i < qtd; i++) {
        cout << " " << comuns[i];
    }
    cout << endl;
    cout << "Quantidade de elementos comuns: " << qtd << endl;
}
