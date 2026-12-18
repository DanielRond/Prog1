#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;
int main () {
    float decimal, parteFracionaria;
    int grau, minuto, segundo;
    cin >> decimal;
    grau = (int)decimal;
    parteFracionaria = fabs(decimal - grau);
    minuto = (int)(parteFracionaria * 60);
    segundo = round((parteFracionaria * 60 - minuto) * 60);
    ofstream arquivo("coordenadas.txt");
    arquivo << grau << endl;
    arquivo << minuto << endl;
    arquivo << segundo << endl;
    arquivo.close();
}
