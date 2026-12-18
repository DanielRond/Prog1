#include <iostream>
using namespace std;
int ricci (int f0, int f1, int n) {
    if (n == 0) {
        return f0;
    }
    if (n == 1) {
        return f1;
    }
    return ricci(f0, f1, n - 1) + ricci(f0, f1, n - 2);
}
int main () {
    int f0, f1, n;
    cin >> f0;
    cin >> f1;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << ricci(f0, f1, i) << " ";
    }
    cout << endl;
}
