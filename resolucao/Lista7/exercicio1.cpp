#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    int n, qPos = 0, qNeg = 0, sPos = 0, sNeg = 0, qPar = 0, sPar = 0, maior, menor;
    bool achou = false;
    cin >> n;
    while (n != 0) {
        if (!achou) {
            maior = n;
            menor = n;
            achou = true;
        }
        if (n > 0) {
            qPos++;
            sPos = sPos + n;
        }
        else {
            qNeg++;
            sNeg = sNeg + n;
        }
        if (n % 2 == 0) {
            qPar++;
            sPar = sPar + n;
        }
        if (n > maior) {
            maior = n;
        }
        if (n < menor) {
            menor = n;
        }
        cin >> n;
    }
    if (!achou) {
        cout << "Nenhum numero foi informado" << endl;
        return 0;
    }
    cout << "Quantidade de positivos: " << qPos << endl;
    cout << "Quantidade de negativos: " << qNeg << endl;
    cout << "Soma dos positivos: " << sPos << endl;
    cout << "Soma dos negativos: " << sNeg << endl;
    if (qPar == 0) {
        cout << "Nao e possivel calcular a media dos pares" << endl;
    }
    else {
        cout << "Media dos pares: " << (float)sPar / qPar << endl;
    }
    cout << "Maior numero: " << maior << endl;
    cout << "Menor numero: " << menor << endl;
}
