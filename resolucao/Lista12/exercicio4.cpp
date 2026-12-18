#include <iostream>
using namespace std;
int main () {
    int n;
    cout << "quantidade inicial: ";
    cin >> n;
    int *v = new int[n];
    cout << "valores:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout << "Vetor original:" << endl;
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    int *novo = new int[2 * n];
    for (int i = 0; i < n; i++) {
        novo[i] = v[i];
    }
    delete[] v;
    cout << "Vetor expandido!" << endl;
    cout << "mais " << n << " valores:" << endl;
    for (int i = n; i < 2 * n; i++) {
        cin >> novo[i];
    }
    cout << "Vetor final:" << endl;
    for (int i = 0; i < 2 * n; i++) {
        cout << novo[i] << " ";
    }
    cout << endl;
    delete[] novo;
    return 0;
}
