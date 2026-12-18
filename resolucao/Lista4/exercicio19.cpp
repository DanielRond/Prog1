#include <iostream>
using namespace std;
int main () {
    int quantidade, n, maior, menor, i = 1;
    cin >> quantidade;
    cin >> n;
    maior = n;
    menor = n;
    while (i < quantidade) {
        cin >> n;
        if (n > maior) {
            maior = n;
        }
        if (n < menor) {
            menor = n;
        }
        i++;
    }
    cout << "Maior: " << maior << endl;
    cout << "Menor: " << menor << endl;
}
