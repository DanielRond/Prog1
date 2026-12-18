#include <iostream>
using namespace std;
int multiplica (int a, int b) {
    if (b == 1) {
        return a;
    }
    return multiplica(a, b - 1) + a;
}
int main () {
    int a, b;
    cin >> a;
    cin >> b;
    cout << multiplica(a, b) << endl;
}
