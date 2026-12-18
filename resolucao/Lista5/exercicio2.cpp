#include <iostream>
using namespace std;
int main () {
    float vetor[10], somaNegativos = 0;
    int positivos = 0;
    for (int i = 0; i < 10; i++) {
        cin >> vetor[i];
        if (vetor[i] >= 0) {
            positivos++;
        }
        else {
            somaNegativos = somaNegativos + vetor[i];
        }
    }
    cout << positivos << endl;
    cout << somaNegativos << endl;
    for (int i = 9; i >= 0; i--) {
        cout << vetor[i] << " ";
    }
    cout << endl;
}
