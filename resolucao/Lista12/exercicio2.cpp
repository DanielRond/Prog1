#include <iostream>
using namespace std;
int main () {
    int n, soma = 0;
    cout << "quantidade: ";
    cin >> n;
    int *v = new int[n];
    cout << "elementos:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout << "Elementos do vetor:" << endl;
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
        soma = soma + v[i];
    }
    cout << endl;
    cout << "Soma dos elementos: " << soma << endl;
    delete[] v;
    return 0;
}
