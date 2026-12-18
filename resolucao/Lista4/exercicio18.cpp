#include <iostream>
using namespace std;
int main () {
    int inferior, superior, i;
    cin >> inferior;
    cin >> superior;
    i = inferior;
    while (i <= superior) {
        cout << i << " ";
        i++;
    }
    cout << endl;
}
