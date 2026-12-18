#include <iostream>
using namespace std;
int main () {
    int a, b;
    cin >> a;
    cin >> b;
    if (a > b) {
        cout << a << endl;
    }
    else if (b > a) {
        cout << b << endl;
    }
    else {
        cout << "Os numeros sao iguais" << endl;
    }
}
