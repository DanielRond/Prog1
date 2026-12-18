#include <iostream>
using namespace std;
int main () {
    int dado1 = 1, dado2;
    while (dado1 <= 6) {
        dado2 = 1;
        while (dado2 <= 6) {
            if (dado1 + dado2 == 7) {
                cout << dado1 << " " << dado2 << endl;
            }
            dado2++;
        }
        dado1++;
    }
}
