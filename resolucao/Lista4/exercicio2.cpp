#include <iostream>
using namespace std;
int main () {
    int n, i = 1, produto = 1;
    cin >> n;
    while (i <= n) {
        produto = produto * i;
        i++;
    }
    cout << produto << endl;
}
