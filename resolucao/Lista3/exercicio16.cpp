#include <iostream>
using namespace std;
int main () {
    int a, b, c;
    cin >> a;
    cin >> b;
    cin >> c;
    if (a != b and a != c) {
        cout << "A" << endl;
    }
    else if (b != a and b != c) {
        cout << "B" << endl;
    }
    else if (c != a and c != b) {
        cout << "C" << endl;
    }
    else {
        cout << "*" << endl;
    }
}
