#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    float nota1, nota2, media;
    cin >> nota1;
    cin >> nota2;
    media = (nota1 + nota2) / 2;
    cout << fixed << setprecision(2) << media << endl;
    if (media >= 7) {
        cout << "APROVADO" << endl;
    }
    else {
        cout << "EM RECUPERACAO" << endl;
    }
}
