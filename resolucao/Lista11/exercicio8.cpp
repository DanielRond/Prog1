#include <iostream>
using namespace std;
void troca (int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}
int main () {
    int x, y;
    cin >> x >> y;
    cout << "Antes: " << x << " " << y << endl;
    troca(&x, &y);
    cout << "Depois: " << x << " " << y << endl;
    return 0;
}
