#include <iostream>
using namespace std;
int main () {
    int matriz[2][3], pares = 0;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> matriz[i][j];
            if (matriz[i][j] % 2 == 0) {
                pares++;
            }
        }
    }
    cout << pares << endl;
}
