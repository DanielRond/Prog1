#include <iostream>
#include <fstream>
using namespace std;
int main () {
    int horas, minutos, horasEmMinutos, totalMinutos, segundos;
    cin >> horas;
    cin >> minutos;
    horasEmMinutos = horas * 60;
    totalMinutos = horasEmMinutos + minutos;
    segundos = totalMinutos * 60;
    ofstream saida("saida.txt");
    saida << horasEmMinutos << endl;
    saida << totalMinutos << endl;
    saida << segundos << endl;
    saida.close();
}
