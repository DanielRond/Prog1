#include <iostream>
#include <fstream>
using namespace std;
int main () {
    int numero;
    ifstream entrada("entrada07.txt");
    entrada >> numero;
    entrada.close();
    ofstream saida("saida07.txt");
    if (numero > 0) {
        saida << "Positivo" << endl;
    }
    else if (numero < 0) {
        saida << "Negativo" << endl;
    }
    else {
        saida << "Zero" << endl;
    }
    saida.close();
}
