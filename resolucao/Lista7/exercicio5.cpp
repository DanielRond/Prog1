#include <iostream>
using namespace std;
int main () {
    int v[8], soma = 0, maior, posMaior = 0, menor, posMenor = 0, acima = 0, abaixo = 0, somaPares = 0;
    float media;
    for (int i = 0; i < 8; i++) {
        cin >> v[i];
        soma = soma + v[i];
    }
    maior = v[0];
    menor = v[0];
    for (int i = 1; i < 8; i++) {
        if (v[i] > maior) {
            maior = v[i];
            posMaior = i;
        }
        if (v[i] < menor) {
            menor = v[i];
            posMenor = i;
        }
    }
    media = (float)soma / 8;
    for (int i = 0; i < 8; i++) {
        if (v[i] > media) {
            acima++;
        }
        if (v[i] < media) {
            abaixo++;
        }
    }
    for (int i = 0; i < 8; i = i + 2) {
        somaPares = somaPares + v[i];
    }
    cout << "Maior elemento: " << maior << endl;
    cout << "Posicao do maior: " << posMaior << endl;
    cout << "Menor elemento: " << menor << endl;
    cout << "Posicao do menor: " << posMenor << endl;
    cout << "Media: " << media << endl;
    cout << "Elementos acima da media: " << acima << endl;
    cout << "Elementos abaixo da media: " << abaixo << endl;
    cout << "Soma das posicoes pares: " << somaPares << endl;
}
