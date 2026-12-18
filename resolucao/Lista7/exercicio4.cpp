#include <iostream>
using namespace std;
int main () {
    int a, b, n, d, qtd = 0, soma = 0, maior = 0;
    bool primo;
    float media;
    do {
        cin >> a;
        cin >> b;
    } while (a <= 0 or b <= 0 or a > b);
    cout << "Numeros primos:";
    n = a;
    while (n <= b) {
        primo = true;
        if (n <= 1) {
            primo = false;
        }
        d = 2;
        while (d < n and primo) {
            if (n % d == 0) {
                primo = false;
            }
            d++;
        }
        if (primo) {
            cout << " " << n;
            qtd++;
            soma = soma + n;
            maior = n;
        }
        n++;
    }
    cout << endl;
    if (qtd == 0) {
        cout << "Nao ha numeros primos no intervalo" << endl;
    }
    else {
        media = (float)soma / qtd;
        cout << "Quantidade de primos: " << qtd << endl;
        cout << "Soma dos primos: " << soma << endl;
        cout << "Maior primo: " << maior << endl;
        cout << "Media dos primos: " << media << endl;
    }
}
