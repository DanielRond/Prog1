#include <iostream>
using namespace std;
void desenhaLinha (int n) {
    for (int i = 0; i < n; i++) {
        cout << "=";
    }
    cout << endl;
}
int main () {
    int n;
    cin >> n;
    desenhaLinha(n);
    return 0;
}
