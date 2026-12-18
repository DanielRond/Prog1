#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;
int main () {
    float alturaDegrau, altura;
    int degraus;
    ifstream entrada("entrada.txt");
    entrada >> alturaDegrau;
    entrada >> altura;
    entrada.close();
    degraus = ceil(altura * 100 / alturaDegrau);
    ofstream arquivo("degraus.txt");
    arquivo << degraus << endl;
    arquivo.close();
}
