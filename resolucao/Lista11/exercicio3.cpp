#include <iostream>
using namespace std;
int main () {
    float f = 3.5;
    float *p = &f;
    *p = *p * 2;
    cout << f << endl;
    return 0;
}
