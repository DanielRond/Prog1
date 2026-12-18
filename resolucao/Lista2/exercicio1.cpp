#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main () {
    string nomeArquivo, palavra;
    cin >> nomeArquivo;
    ifstream arquivo(nomeArquivo);
    arquivo >> palavra;
    cout << palavra << endl;
    arquivo.close();
}
