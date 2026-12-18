#include <iostream>
using namespace std;
int main () {
    int n1, n2, n3, pares, impares;
    cin >> n1;
    cin >> n2;
    cin >> n3;
    pares = (n1 % 2 == 0) + (n2 % 2 == 0) + (n3 % 2 == 0);
    impares = 3 - pares;
    cout << "Total de pares: " << pares << endl;
    cout << "Total de impares: " << impares << endl;
}
