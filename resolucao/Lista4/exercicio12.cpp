#include <iostream>
using namespace std;
int main () {
    int a, b, quociente = 0;
    cin >> a;
    cin >> b;
    while (a >= b) {
        a = a - b;
        quociente++;
    }
    cout << quociente << endl;
}
