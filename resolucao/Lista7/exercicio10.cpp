#include <iostream>
using namespace std;
int main () {
    int a[3][3], b[3][3], c[3][3], maior, linhaMaior = 0, colunaMaior = 0, pos = 0, neg = 0, zero = 0, soma;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> b[i][j];
        }
    }
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
    cout << "Matriz C:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << c[i][j] << " ";
        }
        cout << endl;
    }
    for (int i = 0; i < 3; i++) {
        soma = 0;
        for (int j = 0; j < 3; j++) {
            soma = soma + c[i][j];
        }
        cout << "Soma da linha " << i << ": " << soma << endl;
    }
    maior = c[0][0];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (c[i][j] > maior) {
                maior = c[i][j];
                linhaMaior = i;
                colunaMaior = j;
            }
            if (c[i][j] > 0) {
                pos++;
            }
            else if (c[i][j] < 0) {
                neg++;
            }
            else {
                zero++;
            }
        }
    }
    cout << "Maior elemento: " << maior << endl;
    cout << "Posicao do maior: linha " << linhaMaior << ", coluna " << colunaMaior << endl;
    cout << "Positivos: " << pos << endl;
    cout << "Negativos: " << neg << endl;
    cout << "Zeros: " << zero << endl;
}
