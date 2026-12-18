#include <iostream>
using namespace std;
int main () {
    int v[5];
    for (int i = 0; i < 5; i++) {
        cin >> v[i];
    }
    int *p = v;
    for (int i = 0; i < 5; i++) {
        cout << *p << " ";
        p++;
    }
    cout << endl;
    return 0;
}
