#include <iostream>
#include <cmath>
using namespace std;
int main () {
    float pes, polegadas, jardas, milhas;
    cin >> pes;
    polegadas = pes * 12;
    jardas = pes / 3;
    milhas = jardas / 1760;
    cout << polegadas << endl;
    cout << jardas << endl;
    cout << milhas << endl;
}
