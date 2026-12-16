# 5. Repetição com `for` e vetores

## `for`

Usado quando se sabe de antemão quantas vezes o bloco vai repetir.

```cpp
for (int i = 0; i < 100; i++) {
    cout << "Para aprender a programar, eu devo praticar." << endl;
}
```

As três partes são: inicialização da variável de controle, condição para continuar e
atualização ao final de cada iteração.

## Vetores (arrays)

Um vetor guarda vários valores do **mesmo tipo** sob um único nome, acessados por índice.
Os índices vão de `0` a `tamanho - 1`.

```cpp
const int TAMANHO = 5;
int notas[TAMANHO] = {90, 86, 54, 70, 60};

notas[2] = 23;                  // altera a terceira posição
for (int i = 0; i < TAMANHO; i++) {
    cout << notas[i] << " ";
}
```

Acessar um índice fora dos limites (`notas[5]`, `notas[-1]`) **não** gera erro de
compilação: o programa lê ou escreve memória que não pertence ao vetor.

## Busca sequencial

Percorre o vetor até encontrar o valor ou chegar ao fim. Retorna a posição ou `-1`.

```cpp
int buscar(int v[], int n, int procurado) {
    int i = 0;
    int posicao = -1;
    while (i < n and posicao == -1) {
        if (v[i] == procurado) {
            posicao = i;
        }
        i++;
    }
    return posicao;
}
```

## Busca binária

Em um vetor **ordenado**, compara com o elemento do meio e descarta metade a cada passo.

```cpp
int buscaBinaria(int v[], int n, int procurado) {
    int inicio = 0, fim = n - 1, posicao = -1;
    while (inicio <= fim and posicao == -1) {
        int meio = (inicio + fim) / 2;
        if (v[meio] == procurado) {
            posicao = meio;
        } else if (v[meio] < procurado) {
            inicio = meio + 1;
        } else {
            fim = meio - 1;
        }
    }
    return posicao;
}
```

## Vetores como parâmetros

Vetores são sempre passados por referência: alterações feitas dentro da função
aparecem fora dela. Passe também o tamanho.

```cpp
void zerar(int v[], int n) {
    for (int i = 0; i < n; i++) {
        v[i] = 0;
    }
}
```
