#include <iostream>
#include <fstream>
#include <cmath>
#include <iomanip>
using namespace std;
int main () {
    double i, j, x, y, distancia;
    ifstream ataque("ataque.txt");
    ataque >> i;
    ataque >> j;
    ataque >> x;
    ataque >> y;
    ataque.close();
    distancia = sqrt(pow(x - i, 2) + pow(y - j, 2));
    if (distancia < 300) {
        cout << "ACERTOU" << endl;
    }
    else {
        cout << setprecision(16) << distancia << endl;
    }
}
