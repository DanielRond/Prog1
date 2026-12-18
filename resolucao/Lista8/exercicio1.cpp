#include <iostream>
using namespace std;
int potencia (int k, int n) {
    if (n == 1) {
        return k;
    }
    return k * potencia(k, n - 1);
}
int main () {
    int k, n;
    cin >> k;
    cin >> n;
    cout << potencia(k, n) << endl;
}
