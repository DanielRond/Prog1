#include <iostream>
using namespace std;
int main () {
    float preco, total;
    int codigo;
    cin >> preco;
    cin >> codigo;
    if (codigo == 1) {
        total = preco * 0.90;
    }
    else if (codigo == 2) {
        total = preco * 0.95;
    }
    else if (codigo == 3) {
        total = preco;
    }
    else if (codigo == 4) {
        total = preco * 1.10;
    }
    else {
        total = preco;
    }
    cout << total << endl;
}
