#include <iostream>
#include <cmath>
using namespace std;
int main () {
    float n1, n2;
    char opcao;
    cin >> n1;
    cin >> n2;
    cin >> opcao;
    if (opcao == 'a') {
        cout << pow(n1, n2) << endl;
    }
    else if (opcao == 'b') {
        cout << sqrt(n1) << endl;
        cout << sqrt(n2) << endl;
    }
    else if (opcao == 'c') {
        cout << cbrt(n1) << endl;
        cout << cbrt(n2) << endl;
    }
    else {
        cout << "Opcao invalida" << endl;
    }
}
