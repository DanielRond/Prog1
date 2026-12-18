#include <iostream>
#include <fstream>
using namespace std;
int main () {
    int populacao;
    float silvestresBiologos, silvestresRegistros, idososBiologos, idososRegistros;
    cin >> populacao;
    silvestresBiologos = populacao * 0.11;
    silvestresRegistros = silvestresBiologos * 0.73;
    idososBiologos = silvestresBiologos / 3;
    idososRegistros = silvestresRegistros / 4;
    ofstream saida("saida.txt");
    saida << (int)silvestresBiologos << endl;
    saida << (int)silvestresRegistros << endl;
    saida << (int)idososBiologos << endl;
    saida << (int)idososRegistros << endl;
    saida.close();
}
