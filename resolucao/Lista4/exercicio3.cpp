#include <iostream>
using namespace std;
int main () {
    int n, divisor = 2, primo = 1;
    cin >> n;
    if (n <= 1) {
        primo = 0;
    }
    while (divisor < n and primo == 1) {
        if (n % divisor == 0) {
            primo = 0;
        }
        divisor++;
    }
    if (primo == 1) {
        cout << "Primo" << endl;
    }
    else {
        cout << "Nao e primo" << endl;
    }
}
