#include <iostream>
#include <cmath>
using namespace std;
int main () {
    int a, b, c;
    cout << "valor de A:";
    cin >> a;
    cout << "valor de B:";
    cin >> b;
    c = a;
    a = b;
    b = c;
    cout << "Valor de A: " << a << endl;
    cout << "Valor de B: " << b << endl;
}
