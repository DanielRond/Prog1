#include <iostream>
#include <string>
#include <fstream>
using namespace std;
struct emprestimos {
    int codigo;
    string titulo;
    string user;
    int dias;
};
void gravar_Emprestimo (emprestimos v[], int n) {
    ofstream dados("emprestimos.txt");
    for (int i = 0; i < n; i++) {
        dados << v[i].codigo << ";" << v[i].titulo << ";" << v[i].user << ";" << v[i].dias << endl;
    }
}
void ler_Emprestimo (emprestimos &e) {
    cout << "codigo";
    cin >> e.codigo;
    cin.ignore();
    cout << "titulo";
    getline(cin, e.titulo);
    cout << "user";
    getline(cin, e.user);
    cout << "dias";
    cin >> e.dias;
}
int ler_Arquivo (emprestimos v[]) {
    ifstream dados("emprestimos.txt");
    int n = 0;
    if (!dados) {
        return 0;
    }
    while (dados >> v[n].codigo) {
        dados.ignore();
        getline(dados, v[n].titulo, ';');
        getline(dados, v[n].user, ';');
        dados >> v[n].dias;
        n++;
    }
    return n;
}
void relatorio (emprestimos v[], int n) {
    int soma = 0;
    cout << "emprestimos com mais de 7 dias:" << endl;
    for (int i = 0; i < n; i++) {
        if (v[i].dias > 7) {
            cout << v[i].codigo << " - " << v[i].titulo << " - " << v[i].user << " - " << v[i].dias << " dias" << endl;
        }
        soma = soma + v[i].dias;
    }
    if (n > 0) {
        cout << "media de dias: " << (float)soma / n << endl;
    }
}
int main () {
    int n;
    cin >> n;
    emprestimos livros[n];
    for (int i = 0; i < n; i++) {
        ler_Emprestimo(livros[i]);
    }
    gravar_Emprestimo(livros, n);
    emprestimos lidos[100];
    int total = ler_Arquivo(lidos);
    relatorio(lidos, total);
    return 0;
}
