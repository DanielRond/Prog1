#include <iostream>
using namespace std;
int main () {
    int n, fatorial = 1, i = 1;
    cin >> n;
    while (i <= n) {
        fatorial = fatorial * i;
        i++;
    }
    cout << fatorial << endl;
}
