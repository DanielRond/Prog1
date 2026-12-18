#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main () {
    string nomeArquivo, palavra;
    cin >> nomeArquivo;
    cin >> palavra;
    ofstream arquivo(nomeArquivo);
    arquivo << palavra;
    arquivo.close();
}
