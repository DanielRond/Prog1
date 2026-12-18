#include <iostream>
using namespace std;
int maior (int *v, int n) {
    int m = *v;
    for (int i = 1; i < n; i++) {
        if (*(v + i) > m) {
            m = *(v + i);
        }
    }
    return m;
}
int main () {
    int n;
    cin >> n;
    int v[n];
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout << "Maior: " << maior(v, n) << endl;
    return 0;
}
