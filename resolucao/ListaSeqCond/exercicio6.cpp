#include <iostream>
#include <fstream>
using namespace std;
int main () {
    int minutos, horas, restante;
    ifstream entrada("entrada06.txt");
    entrada >> minutos;
    entrada.close();
    horas = minutos / 60;
    restante = minutos % 60;
    ofstream saida("saida06.txt");
    saida << horas << " horas e " << restante << " minutos" << endl;
    saida.close();
}
