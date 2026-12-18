#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    float preco, total;
    int quantidade;
    cin >> preco;
    cin >> quantidade;
    total = preco * quantidade;
    cout << fixed << setprecision(2) << total << endl;
}
