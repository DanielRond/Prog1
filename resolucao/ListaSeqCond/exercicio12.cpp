#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    float n1, n2;
    int opcao;
    cin >> n1;
    cin >> n2;
    cin >> opcao;
    cout << fixed << setprecision(2);
    switch (opcao) {
        case 1:
            cout << n1 + n2 << endl;
            break;
        case 2:
            cout << n1 - n2 << endl;
            break;
        case 3:
            cout << n1 * n2 << endl;
            break;
        case 4:
            if (n2 == 0) {
                cout << "Nao e possivel dividir por zero" << endl;
            }
            else {
                cout << n1 / n2 << endl;
            }
            break;
        default:
            cout << "Opcao invalida" << endl;
    }
}
