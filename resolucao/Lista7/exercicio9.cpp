#include <iostream>
using namespace std;
int main () {
    int m[4][4], somaPrincipal = 0, somaSecundaria = 0, pares = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> m[i][j];
        }
    }
    cout << "Diagonal principal:";
    for (int i = 0; i < 4; i++) {
        cout << " " << m[i][i];
        somaPrincipal = somaPrincipal + m[i][i];
    }
    cout << endl;
    cout << "Soma da diagonal principal: " << somaPrincipal << endl;
    cout << "Diagonal secundaria:";
    for (int i = 0; i < 4; i++) {
        cout << " " << m[i][3 - i];
        somaSecundaria = somaSecundaria + m[i][3 - i];
    }
    cout << endl;
    cout << "Soma da diagonal secundaria: " << somaSecundaria << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (i != j and i + j != 3 and m[i][j] % 2 == 0) {
                pares++;
            }
        }
    }
    cout << "Quantidade de elementos pares fora das diagonais: " << pares << endl;
}
