#include <iostream>
using namespace std;
int main () {
    float salario, prestacao;
    cin >> salario;
    cin >> prestacao;
    if (prestacao > salario * 0.20) {
        cout << "Emprestimo nao concedido" << endl;
    }
    else {
        cout << "Emprestimo concedido" << endl;
    }
}
