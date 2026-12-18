#include <iostream>
using namespace std;
int mdc (int x, int y, int nivel) {
    for (int i = 0; i < nivel; i++) {
        cout << "  ";
    }
    cout << "chamada mdc(" << x << ", " << y << ")" << endl;
    int resultado;
    if (y == 0) {
        resultado = x;
    }
    else {
        resultado = mdc(y, x % y, nivel + 1);
    }
    for (int i = 0; i < nivel; i++) {
        cout << "  ";
    }
    cout << "retorna " << resultado << endl;
    return resultado;
}
int main () {
    int x, y;
    cin >> x;
    cin >> y;
    mdc(x, y, 0);
}
