#include <iostream>
using namespace std;
int main () {
    int m[3][4], somaLinha[3], somaColuna[4], linhaMaior = 0, colunaMenor = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> m[i][j];
        }
    }
    for (int i = 0; i < 3; i++) {
        somaLinha[i] = 0;
        for (int j = 0; j < 4; j++) {
            somaLinha[i] = somaLinha[i] + m[i][j];
        }
    }
    for (int j = 0; j < 4; j++) {
        somaColuna[j] = 0;
        for (int i = 0; i < 3; i++) {
            somaColuna[j] = somaColuna[j] + m[i][j];
        }
    }
    for (int i = 0; i < 3; i++) {
        cout << "Soma da linha " << i << ": " << somaLinha[i] << endl;
    }
    for (int j = 0; j < 4; j++) {
        cout << "Soma da coluna " << j << ": " << somaColuna[j] << endl;
    }
    for (int i = 1; i < 3; i++) {
        if (somaLinha[i] > somaLinha[linhaMaior]) {
            linhaMaior = i;
        }
    }
    for (int j = 1; j < 4; j++) {
        if (somaColuna[j] < somaColuna[colunaMenor]) {
            colunaMenor = j;
        }
    }
    cout << "Linha com maior soma: " << linhaMaior << endl;
    cout << "Coluna com menor soma: " << colunaMenor << endl;
}
