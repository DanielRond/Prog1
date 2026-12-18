#include <iostream>
using namespace std;
int main () {
    int matriz[2][2], soma = 0;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> matriz[i][j];
            soma = soma + matriz[i][j];
        }
    }
    cout << soma << endl;
}
