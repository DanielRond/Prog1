#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main () {
    float ouro[7], maior;
    int dia = 0;
    string nomes[7] = {"domingo", "segunda-feira", "terca-feira", "quarta-feira", "quinta-feira", "sexta-feira", "sabado"};
    ifstream jazidas("jazidas.txt");
    for (int i = 0; i < 7; i++) {
        jazidas >> ouro[i];
    }
    jazidas.close();
    maior = ouro[0];
    for (int i = 1; i < 7; i++) {
        if (ouro[i] > maior) {
            maior = ouro[i];
            dia = i;
        }
    }
    cout << nomes[dia] << endl;
    cout << maior << endl;
}
