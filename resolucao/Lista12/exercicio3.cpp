#include <iostream>
using namespace std;
void lerVetor (float *v, int n) {
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
}
void imprimirVetor (float *v, int n) {
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}
float calcularMedia (float *v, int n) {
    float soma = 0;
    for (int i = 0; i < n; i++) {
        soma = soma + v[i];
    }
    return soma / n;
}
int main () {
    int n;
    cout << "quantidade: ";
    cin >> n;
    float *v = new float[n];
    cout << "valores:" << endl;
    lerVetor(v, n);
    cout << "Elementos armazenados:" << endl;
    imprimirVetor(v, n);
    cout << "Media: " << calcularMedia(v, n) << endl;
    delete[] v;
    return 0;
}
