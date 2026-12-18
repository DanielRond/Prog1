#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main () {
    string nome1, nome2, nome3, palavra1, palavra2;
    cin >> nome1;
    cin >> nome2;
    cin >> nome3;
    ifstream arq1(nome1);
    ifstream arq2(nome2);
    arq1 >> palavra1;
    arq2 >> palavra2;
    ofstream arq3(nome3);
    arq3 << palavra1 << " " << palavra2;
    arq1.close();
    arq2.close();
    arq3.close();
}
