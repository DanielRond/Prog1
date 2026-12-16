# 10. Ponteiros e alocação dinâmica de memória

## Ponteiros

Um ponteiro guarda o **endereço** de outra variável.

```cpp
int x = 10;
int *p = &x;       // & obtém o endereço de x

cout << p;         // endereço, por exemplo 0xC4D0
cout << *p;        // * acessa o valor apontado: 10
*p = 20;           // altera x através do ponteiro
```

| Símbolo | Na declaração | Em uma expressão |
|---------|---------------|------------------|
| `*` | declara um ponteiro (`int *p`) | acessa o valor apontado (`*p`) |
| `&` | declara uma referência (`int &r`) | obtém o endereço (`&x`) |

Um ponteiro que não aponta para nada deve valer `nullptr`.

## Ponteiros e vetores

O nome de um vetor é o endereço do seu primeiro elemento: `v[i]` equivale a `*(v + i)`.
Por isso vetores passados a funções podem ser alterados por elas.

## Passagem por ponteiro

```cpp
void dobrar(int *n) {
    *n = *n * 2;
}

int valor = 5;
dobrar(&valor);    // valor passa a ser 10
```

## Alocação automática × dinâmica

- **Automática:** o tamanho é fixado na compilação (`int v[40];`) e a memória é liberada
  sozinha ao sair do bloco.
- **Dinâmica:** a memória é reservada durante a execução com `new` e precisa ser
  liberada com `delete`. Permite criar vetores do tamanho necessário.

```cpp
int n;
cin >> n;
int *v = new int[n];
// ... usa v[0] até v[n - 1]
delete [] v;
v = nullptr;
```

Toda memória alocada com `new` deve ser liberada com `delete` (ou `delete []` para
vetores); esquecer causa vazamento de memória.

## Redimensionar um vetor dinâmico

Um vetor não cresce no lugar. Para aumentá-lo: aloque um maior, copie os elementos e
libere o antigo. A cópia pode ser feita com um `for` ou com `copy(inicio, fim, destino)`.

```cpp
int *aumentar(int *v, int quantidade, int &capacidade, int incremento) {
    int *novo = new int[capacidade + incremento];
    for (int i = 0; i < quantidade; i++) {
        novo[i] = v[i];
    }
    delete [] v;
    capacidade += incremento;
    return novo;
}
```

É o mecanismo usado no
[projeto prático](../../projeto-pratico-cadastro-telefones/README.md): capacidade inicial de
40 registros, aumentada de 10 em 10.
