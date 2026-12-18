#include <iostream>
using namespace std;
int main () {
    int par = 0, soma = 0, cont = 0;
    while (cont < 50) {
        par = par + 2;
        soma = soma + par;
        cont++;
    }
    cout << soma << endl;
}
