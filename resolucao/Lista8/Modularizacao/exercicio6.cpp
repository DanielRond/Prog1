#include <iostream>
#include <string>
using namespace std;
string maiorPalavra (string a, string b) {
    if (b.size() > a.size()) {
        return b;
    }
    return a;
}
int main () {
    string a, b;
    cin >> a >> b;
    cout << maiorPalavra(a, b) << endl;
    return 0;
}
