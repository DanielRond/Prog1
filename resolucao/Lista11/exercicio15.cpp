#include <iostream>
using namespace std;
int contaPares (int *v, int n) {
    int cont = 0;
    int *p = v;
    for (int i = 0; i < n; i++) {
        if (*p % 2 == 0) {
            cont++;
        }
        p++;
    }
    return cont;
}
int main () {
    int n;
    cin >> n;
    int v[n];
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout << "Pares: " << contaPares(v, n) << endl;
    return 0;
}
