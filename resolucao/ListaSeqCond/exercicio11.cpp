#include <iostream>
using namespace std;
int main () {
    int ano;
    cin >> ano;
    if ((ano % 4 == 0 and ano % 100 != 0) or ano % 400 == 0) {
        cout << "Ano bissexto" << endl;
    }
    else {
        cout << "Ano nao bissexto" << endl;
    }
}
