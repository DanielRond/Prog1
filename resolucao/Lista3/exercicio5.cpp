#include <iostream>
using namespace std;
int main () {
    int a, b, c, d;
    cin >> a;
    cin >> b;
    cin >> c;
    cin >> d;
    if (a == b + c + d and b + c == d and b == c) {
        cout << "S" << endl;
    }
    else {
        cout << "N" << endl;
    }
}
