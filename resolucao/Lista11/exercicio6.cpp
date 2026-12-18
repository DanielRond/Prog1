#include <iostream>
using namespace std;
int main () {
    int a, b;
    cin >> a >> b;
    int *pa = &a;
    int *pb = &b;
    if (*pa == *pb) {
        cout << "Os numeros sao iguais" << endl;
    }
    else if (*pa > *pb) {
        cout << "Maior: " << *pa << endl;
    }
    else {
        cout << "Maior: " << *pb << endl;
    }
    return 0;
}
