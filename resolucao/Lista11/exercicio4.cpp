#include <iostream>
using namespace std;
int main () {
    int a = 10, b = 20;
    int *p;
    p = &a;
    cout << *p << endl;
    p = &b;
    cout << *p << endl;
    return 0;
}
