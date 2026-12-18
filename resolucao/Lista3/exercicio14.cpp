#include <iostream>
using namespace std;
int main () {
    int opcao;
    float n1, n2;
    cout << "Escolha a opcao:" << endl;
    cout << "1- Soma de 2 numeros." << endl;
    cout << "2- Diferenca entre 2 numeros (maior pelo menor)." << endl;
    cout << "3- Produto entre 2 numeros." << endl;
    cout << "4- Divisao entre 2 numeros." << endl;
    cin >> opcao;
    cin >> n1;
    cin >> n2;
    switch (opcao) {
        case 1:
            cout << n1 + n2 << endl;
            break;
        case 2:
            if (n1 > n2) {
                cout << n1 - n2 << endl;
            }
            else {
                cout << n2 - n1 << endl;
            }
            break;
        case 3:
            cout << n1 * n2 << endl;
            break;
        case 4:
            if (n2 == 0) {
                cout << "Erro: o denominador nao pode ser zero" << endl;
            }
            else {
                cout << n1 / n2 << endl;
            }
            break;
        default:
            cout << "Opcao invalida" << endl;
    }
}
