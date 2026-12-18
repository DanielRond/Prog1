#include <iostream>
using namespace std;
float media (float pesos[], int n) {
    float soma = 0;
    for (int i = 0; i < n; i++) {
        soma = soma + pesos[i];
    }
    return soma / n;
}
int main () {
    int n;
    float pesos[100], m;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> pesos[i];
    }
    m = media(pesos, n);
    for (int i = 0; i < n; i++) {
        if (pesos[i] > m) {
            cout << i << endl;
        }
    }
}
