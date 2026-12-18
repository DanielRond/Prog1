#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
int main () {
    float n1, n2;
    char operador;
    ifstream entrada("entrada10.txt");
    entrada >> n1;
    entrada >> n2;
    entrada >> operador;
    entrada.close();
    ofstream saida("saida10.txt");
    saida << fixed << setprecision(2);
    if (operador == '+') {
        saida << n1 + n2 << endl;
    }
    else if (operador == '-') {
        saida << n1 - n2 << endl;
    }
    else if (operador == '*') {
        saida << n1 * n2 << endl;
    }
    else if (operador == '/') {
        if (n2 == 0) {
            saida << "Nao e possivel dividir por zero" << endl;
        }
        else {
            saida << n1 / n2 << endl;
        }
    }
    else {
        saida << "Operacao invalida" << endl;
    }
    saida.close();
}
