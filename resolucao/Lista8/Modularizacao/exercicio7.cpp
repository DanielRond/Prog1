#include <iostream>
using namespace std;
long long fatorial (int n) {
    long long f = 1;
    for (int i = 2; i <= n; i++) {
        f = f * i;
    }
    return f;
}
int main () {
    int a, b;
    char op;
    cin >> a >> op >> b;
    long long fa = fatorial(a);
    long long fb = fatorial(b);
    switch (op) {
        case '+':
            cout << fa + fb << endl;
            break;
        case '-':
            cout << fa - fb << endl;
            break;
        case '*':
            cout << fa * fb << endl;
            break;
        case '/':
            cout << fa / fb << endl;
            break;
    }
    return 0;
}
