#include <iostream>
using namespace std;
void minMax (int *v, int n, int *min, int *max) {
    *min = *v;
    *max = *v;
    for (int i = 1; i < n; i++) {
        if (*(v + i) < *min) {
            *min = *(v + i);
        }
        if (*(v + i) > *max) {
            *max = *(v + i);
        }
    }
}
int main () {
    int n, menor, maior;
    cin >> n;
    int v[n];
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    minMax(v, n, &menor, &maior);
    cout << "Menor: " << menor << endl;
    cout << "Maior: " << maior << endl;
    return 0;
}
