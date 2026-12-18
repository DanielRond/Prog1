#include <iostream>
#include <string>
using namespace std;
struct Aluno {
    int matricula;
    string nome;
    float nota;
    string situacao;
};
string situacao (float nota) {
    if (nota >= 7) {
        return "Aprovado";
    }
    return "Reprovado";
}
void lerAluno (Aluno &a) {
    cout << "matricula";
    cin >> a.matricula;
    cin.ignore();
    cout << "nome";
    getline(cin, a.nome);
    cout << "nota";
    cin >> a.nota;
    a.situacao = situacao(a.nota);
}
void mostrarAluno (Aluno a) {
    cout << a.matricula << " - " << a.nome << " - Nota: " << a.nota << " - situacao: " << a.situacao << endl;
}
int main () {
    int N;
    cout << "Quantidade de alunos:";
    cin >> N;
    Aluno alunos[N];
    for (int i = 0; i < N; i++) {
        lerAluno(alunos[i]);
    }
    cout << "\nLista de alunos:\n";
    for (int i = 0; i < N; i++) {
        mostrarAluno(alunos[i]);
    }
    return 0;
}
