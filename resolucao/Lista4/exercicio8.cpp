#include <iostream>
using namespace std;
int main () {
    int f = 50;
    float c;
    while (f <= 150) {
        c = 5.0 / 9 * (f - 32);
        cout << f << " F = " << c << " C" << endl;
        f++;
    }
}
