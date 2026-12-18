#include <iostream>
#include <cmath>
using namespace std;
int main () {
    float raio, area;
    const float pi = 3.14;
    cin >> raio;
    area = pi * pow(raio, 2);
    cout << area << endl;
}
