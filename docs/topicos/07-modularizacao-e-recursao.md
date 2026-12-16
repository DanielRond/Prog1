# 7. Modularização e recursão

## Por que modularizar

Dividir o programa em subprogramas evita repetir código e facilita ler, testar e manter.
O exemplo das aulas: calcular a média de gastos com energia, água e limpeza. Em vez de
três trechos quase iguais, escreve-se uma função genérica e ela é chamada três vezes.

## Procedimentos e funções

- **Função:** devolve um valor com `return`.
- **Procedimento:** tipo `void`, não devolve valor.
- A `main()` também é uma função: a principal.

```cpp
double media(double valores[], int n) {
    double soma = 0;
    for (int i = 0; i < n; i++) {
        soma += valores[i];
    }
    return soma / n;
}

void mostrarMedia(string despesa, double valor) {
    cout << "Média de " << despesa << ": " << valor << endl;
}
```

A função precisa estar declarada antes de ser chamada: defina-a acima da `main()` ou
declare o protótipo (`double media(double valores[], int n);`) no início do arquivo.

## Escopo de variáveis

- **Locais:** declaradas dentro de uma função, só existem nela.
- **Globais:** declaradas fora de todas as funções, visíveis em todo o arquivo. Evite-as;
  prefira passar parâmetros. Constantes globais (`const`) são aceitáveis.

## Passagem de parâmetros

| Por valor | Por referência (`&`) |
|-----------|----------------------|
| A função recebe uma cópia | A função recebe a própria variável |
| Alterações não saem da função | Alterações aparecem em quem chamou |

```cpp
void trocar(int &a, int &b) {
    int aux = a;
    a = b;
    b = aux;
}
```

## Recursão

Uma função recursiva chama a si mesma. Ela precisa de:

1. um **caso base**, que para a recursão;
2. um **passo recursivo**, que se aproxima do caso base.

```cpp
int fatorial(int n) {
    if (n == 0) {
        return 1;
    }
    return n * fatorial(n - 1);
}
```

```text
fatorial(6) = 6 * fatorial(5)
            = 6 * (5 * fatorial(4))
            = ...
            = 6 * (5 * (4 * (3 * (2 * (1 * 1)))))
            = 720
```

Sem caso base, as chamadas não terminam e o programa estoura a pilha.
