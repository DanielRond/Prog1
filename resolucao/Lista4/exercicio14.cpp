#include <iostream>
using namespace std;
int main () {
    int n, linha = 1, coluna;
    cin >> n;
    while (linha <= n) {
        coluna = 1;
        while (coluna <= linha) {
            if (coluna % 2 == 1) {
                cout << "@";
            }
            else {
                cout << "#";
            }
            coluna++;
        }
        cout << endl;
        linha++;
    }
}
