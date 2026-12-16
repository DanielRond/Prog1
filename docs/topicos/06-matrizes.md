# 6. Matrizes

Uma matriz é um vetor de duas dimensões: cada elemento é identificado por linha e coluna.
Em `int A[2][3]`, as linhas vão de 0 a 1 e as colunas de 0 a 2.

## Declaração e inicialização

```cpp
int m[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
char tabuleiro[3][3];
```

## Leitura e escrita com laços aninhados

O laço de fora percorre as linhas; o de dentro, as colunas.

```cpp
const int LINHAS = 2, COLUNAS = 3;
int A[LINHAS][COLUNAS];

for (int i = 0; i < LINHAS; i++) {
    for (int j = 0; j < COLUNAS; j++) {
        cin >> A[i][j];
    }
}

for (int i = 0; i < LINHAS; i++) {
    for (int j = 0; j < COLUNAS; j++) {
        cout << A[i][j] << " ";
    }
    cout << endl;
}
```

## Exemplo: soma dos elementos

```cpp
int soma = 0;
for (int i = 0; i < LINHAS; i++) {
    for (int j = 0; j < COLUNAS; j++) {
        soma += A[i][j];
    }
}
cout << "Soma = " << soma << endl;
```

## Matrizes como parâmetros

O número de colunas precisa ser informado na assinatura da função:

```cpp
void imprimir(int m[][3], int linhas) { ... }
```
