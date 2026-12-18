#include <iostream>
#include <fstream>
using namespace std;
int main () {
    float a, b, c, maior, outro1, outro2;
    ifstream entrada("entrada15.txt");
    entrada >> a;
    entrada >> b;
    entrada >> c;
    entrada.close();
    ofstream saida("saida15.txt");
    if (a + b > c and a + c > b and b + c > a) {
        if (a == b and b == c) {
            saida << "Equilatero" << endl;
        }
        else if (a == b or b == c or a == c) {
            saida << "Isosceles" << endl;
        }
        else {
            saida << "Escaleno" << endl;
        }
        maior = a;
        outro1 = b;
        outro2 = c;
        if (b > maior) {
            maior = b;
            outro1 = a;
            outro2 = c;
        }
        if (c > maior) {
            maior = c;
            outro1 = a;
            outro2 = b;
        }
        if (maior * maior == outro1 * outro1 + outro2 * outro2) {
            saida << "Retangulo" << endl;
        }
        else if (maior * maior < outro1 * outro1 + outro2 * outro2) {
            saida << "Acutangulo" << endl;
        }
        else {
            saida << "Obtusangulo" << endl;
        }
    }
    else {
        saida << "Nao forma um triangulo" << endl;
    }
    saida.close();
}
