# 9. Registros (`struct`)

Vetores guardam vários dados do **mesmo** tipo. Um registro agrupa dados de **tipos
diferentes** que descrevem uma mesma entidade; cada dado é um **campo**.

## Declaração e uso

```cpp
struct aluno {
    string nome;
    int matricula;
    float altura;
    float notas[4];      // um campo pode ser um vetor
};

aluno jose;
jose.nome = "José";
jose.matricula = 2026001;
jose.notas[0] = 8.5;
```

O acesso a um campo usa o ponto: `variavel.campo`. Um registro inteiro pode ser
atribuído a outro do mesmo tipo: `aluno copia = jose;`.

## Vetor de registros

Guarda várias instâncias da struct; cada posição é um registro completo.

```cpp
const int TOTAL = 30;
aluno turma[TOTAL];

for (int i = 0; i < TOTAL; i++) {
    getline(cin, turma[i].nome);
    cin >> turma[i].matricula;
    cin.ignore();
}
```

## Busca em vetor de registros

A busca compara um campo de interesse e devolve a posição (ou `-1`):

```cpp
int buscarPorMatricula(aluno v[], int n, int matricula) {
    int i = 0, posicao = -1;
    while (i < n and posicao == -1) {
        if (v[i].matricula == matricula) {
            posicao = i;
        }
        i++;
    }
    return posicao;
}
```

## Registros e arquivos

Cada linha do arquivo vira um registro: a linha é lida, os campos são separados e
convertidos para o tipo certo (`stoi` para inteiro, `stof` para real). O
[projeto prático](../../projeto-pratico-cadastro-telefones/README.md) carrega
`telefones.csv` assim em um vetor de `struct telefone`.
