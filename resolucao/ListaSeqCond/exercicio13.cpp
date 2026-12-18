#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
int main () {
    float salario, imposto = 0;
    int dependentes;
    ifstream entrada("entrada14.txt");
    entrada >> salario;
    entrada >> dependentes;
    entrada.close();
    if (salario <= 2000) {
        imposto = 0;
    }
    else if (salario <= 3000) {
        imposto = salario * 0.075;
    }
    else if (salario <= 4500) {
        imposto = salario * 0.15;
    }
    else {
        imposto = salario * 0.225;
    }
    if (dependentes > 2 and imposto != 0) {
        imposto = imposto - 100;
        if (imposto < 0) {
            imposto = 0;
        }
    }
    ofstream saida("saida14.txt");
    saida << fixed << setprecision(2);
    saida << imposto << endl;
    saida << salario - imposto << endl;
    saida.close();
}
