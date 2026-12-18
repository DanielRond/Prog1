#include <iostream>
using namespace std;
int main () {
    float temperatura;
    cin >> temperatura;
    if (temperatura < 15) {
        cout << "Frio" << endl;
    }
    else if (temperatura <= 25) {
        cout << "Agradavel" << endl;
    }
    else {
        cout << "Quente" << endl;
    }
}
