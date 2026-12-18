#include <iostream>
using namespace std;
int main () {
    int *p;
    p = new int;
    cout << "numero: ";
    cin >> *p;
    cout << "Valor armazenado: " << *p << endl;
    cout << "Dobro: " << *p * 2 << endl;
    delete p;
    return 0;
}
