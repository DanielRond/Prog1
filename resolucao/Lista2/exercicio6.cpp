#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main () {
    string nomeArquivo;
    float salario, novoSalario;
    cin >> nomeArquivo;
    ifstream arquivo(nomeArquivo);
    arquivo >> salario;
    arquivo.close();
    novoSalario = salario * 1.25;
    cout << novoSalario << endl;
}
