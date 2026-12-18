#include <iostream>
using namespace std;
int somaDivisores (int n) {
    int soma = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            soma = soma + i;
        }
    }
    return soma;
}
int main () {
    int n;
    cin >> n;
    while (n != -1) {
        cout << somaDivisores(n) << " ";
        cin >> n;
    }
    cout << endl;
    return 0;
}
