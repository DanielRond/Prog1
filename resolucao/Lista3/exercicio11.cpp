#include <iostream>
using namespace std;
int main () {
    int hi, mi, hf, mf, inicio, fim, duracao;
    cin >> hi >> mi;
    cin >> hf >> mf;
    inicio = hi * 60 + mi;
    fim = hf * 60 + mf;
    duracao = fim - inicio;
    if (duracao < 0) {
        duracao = duracao + 24 * 60;
    }
    cout << duracao / 60 << " " << duracao % 60 << endl;
}
