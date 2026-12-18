#include <iostream>
using namespace std;
int main () {
    int n;
    float x[100], y[100], produto = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> y[i];
    }
    for (int i = 0; i < n; i++) {
        produto = produto + x[i] * y[i];
    }
    cout << produto << endl;
}
