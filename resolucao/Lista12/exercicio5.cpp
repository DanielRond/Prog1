#include <iostream>
#include <iomanip>
using namespace std;
void lerVetor (int *v, int n) {
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
}
int maiorValor (int *v, int n) {
    int m = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > m) {
            m = v[i];
        }
    }
    return m;
}
int menorValor (int *v, int n) {
    int m = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] < m) {
            m = v[i];
        }
    }
    return m;
}
int contarPares (int *v, int n) {
    int cont = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] % 2 == 0) {
            cont++;
        }
    }
    return cont;
}
float calcularMedia (int *v, int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma = soma + v[i];
    }
    return (float)soma / n;
}
int main () {
    int n;
    cout << "quantidade: ";
    cin >> n;
    int *v = new int[n];
    cout << "valores:" << endl;
    lerVetor(v, n);
    cout << "Maior valor: " << maiorValor(v, n) << endl;
    cout << "Menor valor: " << menorValor(v, n) << endl;
    cout << "Quantidade de pares: " << contarPares(v, n) << endl;
    cout << "Media: " << fixed << setprecision(2) << calcularMedia(v, n) << endl;
    delete[] v;
    return 0;
}
