#include <iostream>
#include <fstream>
#include <iomanip>
#include <cmath>
using namespace std;
int main () {
    float valorVista, total, prestacao, prestacaoNova, totalNovo;
    int parcelas;
    ifstream venda("venda.txt");
    venda >> valorVista;
    venda >> parcelas;
    venda.close();
    total = valorVista * 1.10;
    prestacao = ceil(total / parcelas * 100 - 0.000001) / 100;
    prestacaoNova = ceil(prestacao * 0.90 * 100 - 0.000001) / 100;
    totalNovo = prestacaoNova * parcelas;
    ofstream cliente("cliente.txt");
    cliente << fixed << setprecision(2);
    cliente << total << endl;
    cliente << prestacao << endl;
    cliente << prestacaoNova << endl;
    cliente << totalNovo << endl;
    cliente.close();
}
