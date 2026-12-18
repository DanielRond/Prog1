#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;
int main () {
    float custo, preco;
    int convites;
    ifstream teatro("teatro.txt");
    teatro >> custo;
    teatro >> preco;
    teatro.close();
    convites = ceil(custo / preco);
    cout << convites << endl;
    ofstream arquivo("convite.txt");
    arquivo << convites << endl;
    arquivo.close();
}
