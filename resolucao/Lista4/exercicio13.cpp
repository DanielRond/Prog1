#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    int voto, total = 0, cand1 = 0, cand2 = 0, cand3 = 0, cand4 = 0, nulos = 0, brancos = 0, validos;
    cin >> voto;
    while (voto != 0) {
        total++;
        if (voto == 1) {
            cand1++;
        }
        else if (voto == 2) {
            cand2++;
        }
        else if (voto == 3) {
            cand3++;
        }
        else if (voto == 4) {
            cand4++;
        }
        else if (voto == 5) {
            nulos++;
        }
        else if (voto == 6) {
            brancos++;
        }
        cin >> voto;
    }
    validos = cand1 + cand2 + cand3 + cand4;
    cout << fixed << setprecision(11);
    cout << "1: " << cand1 << " " << (double)cand1 / total << endl;
    cout << "2: " << cand2 << " " << (double)cand2 / total << endl;
    cout << "3: " << cand3 << " " << (double)cand3 / total << endl;
    cout << "4: " << cand4 << " " << (double)cand4 / total << endl;
    cout << "5: " << nulos << " " << (double)nulos / total << endl;
    cout << "6: " << brancos << " " << (double)brancos / total << endl;
    cout << "7: " << validos << " " << (double)validos / total << endl;
}
