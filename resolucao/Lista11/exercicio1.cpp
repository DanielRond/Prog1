#include <iostream>
using namespace std;
int main () {
    int x = 10;
    int *p = &x;
    cout << "Valor de x: " << x << endl;
    cout << "Endereco de x: " << &x << endl;
    cout << "Valor de p: " << p << endl;
    return 0;
}
