#include <iostream>
#include <fstream>
using namespace std;
int main () {
    float c, f, k;
    cin >> c;
    k = c + 273;
    f = 1.8 * c + 32;
    ofstream arquivo("temperatura.txt");
    arquivo << k << " K" << endl;
    arquivo << f << " F" << endl;
    arquivo.close();
}
