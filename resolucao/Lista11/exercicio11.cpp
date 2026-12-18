#include <iostream>
using namespace std;
int somaVetor (int *v, int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma = soma + *(v + i);
    }
    return soma;
}
int main () {
    int n;
    cin >> n;
    int v[n];
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout << "Soma: " << somaVetor(v, n) << endl;
    return 0;
}
