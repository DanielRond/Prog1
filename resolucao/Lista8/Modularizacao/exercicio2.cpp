#include <iostream>
using namespace std;
int sinal (int n) {
    if (n > 0) {
        return 1;
    }
    if (n < 0) {
        return -1;
    }
    return 0;
}
int main () {
    int n;
    cin >> n;
    cout << sinal(n) << endl;
    return 0;
}
