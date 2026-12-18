#include <iostream>
using namespace std;
int main () {
    int idade1, idade2, idade3, camila;
    cin >> idade1;
    cin >> idade2;
    cin >> idade3;
    if ((idade1 <= idade2 and idade2 <= idade3) or (idade3 <= idade2 and idade2 <= idade1)) {
        camila = idade2;
    }
    else if ((idade2 <= idade1 and idade1 <= idade3) or (idade3 <= idade1 and idade1 <= idade2)) {
        camila = idade1;
    }
    else {
        camila = idade3;
    }
    cout << camila << endl;
}
