#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
int main () {
    float salario, percentual, adicional, auxilio = 0, salarioFinal;
    ifstream entrada("entrada08.txt");
    entrada >> salario;
    entrada >> percentual;
    entrada.close();
    adicional = salario * percentual / 100;
    if (salario < 2000) {
        auxilio = 150;
    }
    salarioFinal = salario + adicional + auxilio;
    ofstream saida("saida08.txt");
    saida << fixed << setprecision(2);
    saida << adicional << endl;
    saida << auxilio << endl;
    saida << salarioFinal << endl;
    saida.close();
}
