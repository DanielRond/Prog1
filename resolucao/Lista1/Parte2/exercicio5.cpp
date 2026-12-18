#include <iostream>
#include <cmath>
using namespace std;
int main () {
    float peso;
    float quantidade;
    cin >> peso;
    cin >> quantidade;
    cout << (peso * 1000) - ((quantidade * 2) * 5);
}
