#include <iostream>
#include <fstream>
using namespace std;
int main () {
    int x[10], y[10], r[20];
    ifstream arquivo("entrada.txt");
    for (int i = 0; i < 10; i++) {
        arquivo >> x[i];
    }
    for (int i = 0; i < 10; i++) {
        arquivo >> y[i];
    }
    arquivo.close();
    for (int i = 0; i < 10; i++) {
        r[2 * i] = x[i];
        r[2 * i + 1] = y[i];
    }
    for (int i = 0; i < 20; i++) {
        cout << r[i] << " ";
    }
    cout << endl;
}
