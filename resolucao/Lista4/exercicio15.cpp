#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    float valor, total = 0, preco;
    int dia;
    char categoria;
    cin >> valor;
    cin >> dia;
    while (dia != -1) {
        cin >> categoria;
        preco = valor;
        if (dia <= 13) {
            if (categoria == 'E') {
                preco = valor * 0.80;
            }
            else {
                preco = valor * 0.90;
            }
        }
        else {
            if (categoria == 'E') {
                preco = valor * 0.90;
            }
            else {
                preco = valor * 0.95;
            }
        }
        total = total + preco;
        cin >> dia;
    }
    cout << fixed << setprecision(1) << total << endl;
}
