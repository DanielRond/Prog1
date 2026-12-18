#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
float media (float temp[], int n) {
    float soma = 0;
    for (int i = 0; i < n; i++) {
        soma = soma + temp[i];
    }
    return soma / n;
}
int diasAcima (float temp[], int n, float m) {
    int cont = 0;
    for (int i = 0; i < n; i++) {
        if (temp[i] > m) {
            cont++;
        }
    }
    return cont;
}
float maiorTemperatura (float temp[], int n) {
    float maior = temp[0];
    for (int i = 1; i < n; i++) {
        if (temp[i] > maior) {
            maior = temp[i];
        }
    }
    return maior;
}
int main () {
    float temp[7], m;
    ifstream arquivo("temperaturas.txt");
    for (int i = 0; i < 7; i++) {
        arquivo >> temp[i];
    }
    arquivo.close();
    m = media(temp, 7);
    cout << fixed << setprecision(1) << m << endl;
    cout.unsetf(ios::fixed);
    cout.precision(6);
    cout << diasAcima(temp, 7, m) << endl;
    cout << maiorTemperatura(temp, 7) << endl;
}
