#include <iostream>
using namespace std;
int main () {
    int v[10], pares[10], impares[10], qPares = 0, qImpares = 0, sPares = 0, sImpares = 0;
    for (int i = 0; i < 10; i++) {
        cin >> v[i];
        if (v[i] % 2 == 0) {
            pares[qPares] = v[i];
            qPares++;
            sPares = sPares + v[i];
        }
        else {
            impares[qImpares] = v[i];
            qImpares++;
            sImpares = sImpares + v[i];
        }
    }
    cout << "Pares:";
    for (int i = 0; i < qPares; i++) {
        cout << " " << pares[i];
    }
    cout << endl;
    cout << "Impares:";
    for (int i = 0; i < qImpares; i++) {
        cout << " " << impares[i];
    }
    cout << endl;
    cout << "Quantidade de pares: " << qPares << endl;
    cout << "Soma dos pares: " << sPares << endl;
    cout << "Quantidade de impares: " << qImpares << endl;
    cout << "Soma dos impares: " << sImpares << endl;
}
