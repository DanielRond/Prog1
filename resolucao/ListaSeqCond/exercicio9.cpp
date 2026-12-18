#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
int main () {
    float valor, distancia, frete;
    ifstream entrada("entrada09.txt");
    entrada >> valor;
    entrada >> distancia;
    entrada.close();
    if (valor >= 300) {
        frete = 0;
    }
    else if (distancia <= 5) {
        frete = 12;
    }
    else if (distancia <= 15) {
        frete = 20;
    }
    else {
        frete = 35;
    }
    ofstream saida("saida09.txt");
    saida << fixed << setprecision(2);
    saida << frete << endl;
    saida << valor + frete << endl;
    saida.close();
}
