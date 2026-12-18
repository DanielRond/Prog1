#include <iostream>
using namespace std;
float paraKelvin (float c) {
    return c + 273.15;
}
float paraFahrenheit (float c) {
    return 1.8 * c + 32;
}
int main () {
    float c;
    cin >> c;
    cout << paraKelvin(c) << " K" << endl;
    cout << paraFahrenheit(c) << " F" << endl;
    return 0;
}
