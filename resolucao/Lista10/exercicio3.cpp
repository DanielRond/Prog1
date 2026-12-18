#include <iostream>
using namespace std;
struct ponto {
    int x;
    int y;
};
struct retangulo {
    ponto v1;
    ponto v2;
};
bool dentro (ponto p, retangulo r) {
    if (p.x >= r.v1.x and p.x <= r.v2.x and p.y >= r.v1.y and p.y <= r.v2.y) {
        return true;
    }
    return false;
}
int main () {
    ponto p;
    int n, cont = 0;
    cin >> p.x >> p.y;
    cin >> n;
    retangulo r[n];
    for (int i = 0; i < n; i++) {
        cin >> r[i].v1.x >> r[i].v1.y >> r[i].v2.x >> r[i].v2.y;
        if (dentro(p, r[i])) {
            cont++;
        }
    }
    cout << cont << endl;
    return 0;
}
