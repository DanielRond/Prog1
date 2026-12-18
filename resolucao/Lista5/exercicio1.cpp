#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main () {
    int moeda[10], caras = 0, coroas = 0;
    srand(time(NULL));
    for (int i = 0; i < 10; i++) {
        moeda[i] = rand() % 2 + 1;
        if (moeda[i] == 1) {
            coroas++;
        }
        else {
            caras++;
        }
    }
    cout << "Caras: " << caras << endl;
    cout << "Coroas: " << coroas << endl;
}
