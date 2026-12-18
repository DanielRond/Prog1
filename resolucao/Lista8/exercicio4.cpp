#include <iostream>
using namespace std;
int mdc (int x, int y) {
    if (y == 0) {
        return x;
    }
    return mdc(y, x % y);
}
int main () {
    int x, y;
    cin >> x;
    cin >> y;
    cout << mdc(x, y) << endl;
}
