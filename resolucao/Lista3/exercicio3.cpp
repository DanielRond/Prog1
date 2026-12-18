#include <iostream>
using namespace std;
int main () {
    int dividendo, divisor;
    cin >> dividendo;
    cin >> divisor;
    if (divisor == 0) {
        cout << "erro" << endl;
    }
    else {
        cout << dividendo / divisor << endl;
        cout << dividendo % divisor << endl;
    }
}
