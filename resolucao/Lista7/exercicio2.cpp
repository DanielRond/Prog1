#include <iostream>
using namespace std;
int main () {
    int a, b, i, q3 = 0, q5 = 0, qAmbos = 0, soma = 0, maiorAmbos = 0;
    do {
        cin >> a;
        cin >> b;
    } while (a <= 0 or b <= 0 or a >= b);
    cout << "Divisiveis por 3 e por 5:";
    i = a;
    while (i <= b) {
        if (i % 3 == 0 and i % 5 == 0) {
            cout << " " << i;
            qAmbos++;
            maiorAmbos = i;
        }
        if (i % 3 == 0) {
            q3++;
        }
        if (i % 5 == 0) {
            q5++;
        }
        if (i % 3 != 0 and i % 5 != 0) {
            soma = soma + i;
        }
        i++;
    }
    cout << endl;
    cout << "Quantidade divisivel por 3: " << q3 << endl;
    cout << "Quantidade divisivel por 5: " << q5 << endl;
    cout << "Quantidade divisivel por ambos: " << qAmbos << endl;
    cout << "Soma dos que nao sao divisiveis por 3 nem por 5: " << soma << endl;
    if (qAmbos > 0) {
        cout << "Maior divisivel por ambos: " << maiorAmbos << endl;
    }
}
