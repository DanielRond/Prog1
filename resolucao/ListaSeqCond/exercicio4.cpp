#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    float valor, desconto = 0;
    cin >> valor;
    if (valor >= 200) {
        desconto = valor * 0.10;
    }
    cout << fixed << setprecision(2);
    cout << desconto << endl;
    cout << valor - desconto << endl;
}
