#include <iostream>
using namespace std;
bool ehPrimo (int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
void primo (int m, int &p1, int &p2) {
    p1 = 0;
    for (int i = m - 1; i >= 2; i--) {
        if (ehPrimo(i)) {
            p1 = i;
            break;
        }
    }
    p2 = m + 1;
    while (!ehPrimo(p2)) {
        p2++;
    }
}
int main () {
    int m, p1, p2;
    cin >> m;
    primo(m, p1, p2);
    cout << p1 << endl;
    cout << p2 << endl;
    return 0;
}
