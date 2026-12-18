#include <iostream>
using namespace std;
void imprimeLinha (int linha) {
    for (int i = 1; i <= linha; i++) {
        cout << i;
    }
    cout << endl;
}
int main () {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        imprimeLinha(i);
    }
    return 0;
}
