#include <iostream>
using namespace std;
void quadrado (int *v, int n) {
    for (int i = 0; i < n; i++) {
        *(v + i) = *(v + i) * *(v + i);
    }
}
void mostrar (int *v, int n) {
    for (int i = 0; i < n; i++) {
        cout << " " << *(v + i);
    }
    cout << endl;
}
int main () {
    int n;
    cin >> n;
    int v[n];
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout << "Antes:";
    mostrar(v, n);
    quadrado(v, n);
    cout << "Depois:";
    mostrar(v, n);
    return 0;
}
