#include <iostream>
using namespace std;
int main () {
    int n, maior, menor;
    cin >> n;
    if (n != -1) {
        maior = n;
        menor = n;
    }
    while (n != -1) {
        if (n > maior) {
            maior = n;
        }
        if (n < menor) {
            menor = n;
        }
        cin >> n;
    }
    cout << "Menor: " << menor << endl;
    cout << "Maior: " << maior << endl;
}
