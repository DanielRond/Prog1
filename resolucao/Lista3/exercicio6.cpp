#include <iostream>
using namespace std;
int main () {
    int a, b, c;
    cin >> a;
    cin >> b;
    cin >> c;
    if (a < b + c and b < a + c and c < a + b) {
        if (a == b and b == c) {
            cout << "EQUILATERO" << endl;
        }
        else if (a == b or b == c or a == c) {
            cout << "ISOSCELES" << endl;
        }
        else {
            cout << "ESCALENO" << endl;
        }
    }
    else {
        cout << "INEXISTENTE" << endl;
    }
}
