#include <iostream>
#include <string>
using namespace std;
#include <iomanip>
struct carro {
    string modelo;
    int ano;
    float preco;
};
void lerCarro (carro &c) {
    cin >> c.modelo;
    cin >> c.ano;
    cin >> c.preco;
}
void printcarros (carro c) {
    cout << c.modelo << endl;
    cout << c.ano << endl;
    cout << fixed << setprecision(2) << c.preco << endl;
}
int main () {
    float referencia;
    carro carros[5];

    for (int i = 0; i < 5; i++) {
        lerCarro(carros[i]);
    }
    cin >> referencia;
    for (int i = 0; i < 5; i++) {
        if (carros[i].preco < referencia) {
            printcarros(carros[i]);
        }
    }
    return 0;
}
