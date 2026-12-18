#include <iostream>
using namespace std;
int main () {
    double razao, termo = 1;
    int n, i = 1;
    cin >> razao;
    cin >> n;
    while (i <= n) {
        cout << termo << endl;
        termo = termo * razao;
        i++;
    }
}
