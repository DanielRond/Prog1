#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
float percentual (string s, char c) {
    int validos = 0, ocorrencias = 0;
    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] != ' ') {
            validos++;
            if (s[i] == c) {
                ocorrencias++;
            }
        }
    }
    if (validos == 0) {
        return 0;
    }
    return (float)ocorrencias / validos;
}
int main () {
    string s;
    char c;
    getline(cin, s);
    cin >> c;
    float p = percentual(s, c);
    //o exemplo corta nas 5 casas em vez de arredondar
    p = int(p * 100000) / 100000.0;
    cout << fixed << setprecision(5) << p << endl;
    return 0;
}
