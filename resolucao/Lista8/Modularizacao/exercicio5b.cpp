#include <iostream>
using namespace std;
int paraBaixo (float x) {
    return int(x);
}
int paraCima (float x) {
    if (x == int(x)) {
        return int(x);
    }
    return int(x) + 1;
}
int convencional (float x) {
    if (x - int(x) >= 0.5) {
        return paraCima(x);
    }
    return paraBaixo(x);
}
int main () {
    float x;
    cin >> x;
    cout << paraBaixo(x) << endl;
    cout << paraCima(x) << endl;
    cout << convencional(x) << endl;
    return 0;
}
