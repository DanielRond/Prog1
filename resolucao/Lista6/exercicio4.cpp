#include <iostream>
using namespace std;
int main () {
    int matriz[3][2], soma;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> matriz[i][j];
        }
    }
    for (int i = 0; i < 3; i++) {
        soma = 0;
        for (int j = 0; j < 2; j++) {
            soma = soma + matriz[i][j];
        }
        cout << soma << endl;
    }
}
