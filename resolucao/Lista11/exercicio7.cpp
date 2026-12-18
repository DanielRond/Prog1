#include <iostream>
using namespace std;
void dobra (int *x) {
    *x = *x * 2;
}
int main () {
    int n;
    cin >> n;
    dobra(&n);
    cout << n << endl;
    return 0;
}
