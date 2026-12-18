#include <iostream>
#include <string>
using namespace std;
string prefixo (string palavra, int n) {
    return palavra.substr(0, n);
}
string sufixo (string palavra, int n) {
    return palavra.substr(palavra.size() - n, n);
}
int main () {
    string palavra;
    char op;
    int n;
    cin >> palavra >> op >> n;
    if (op == 'P') {
        cout << prefixo(palavra, n) << endl;
    }
    else {
        cout << sufixo(palavra, n) << endl;
    }
    return 0;
}
