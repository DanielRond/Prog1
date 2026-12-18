#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;
int main () {
    string nomeArquivo;
    int picanha, alcatra, linguica, espetinho, sal, farinha, carvao;
    float total, desconto, final;
    cin >> nomeArquivo;
    ifstream arquivo(nomeArquivo);
    arquivo >> picanha >> alcatra >> linguica >> espetinho >> sal >> farinha >> carvao;
    arquivo.close();
    total = picanha * 28.90 + alcatra * 19.90 + linguica * 7.95 + espetinho * 2.99 + sal * 1.50 + farinha * 1.85 + carvao * 8.70;
    if (total <= 200) {
        desconto = total * 0.05;
    }
    else {
        desconto = total * 0.10;
    }
    final = total - desconto;
    cout << fixed << setprecision(2);
    cout << total << endl;
    cout << desconto << endl;
    cout << final << endl;
}
