# 1. Introdução a C++

## Estrutura de um programa

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Olá, mundo!" << endl;
    return 0;
}
```

- `#include` traz bibliotecas (`<iostream>` para entrada e saída, `<cmath>` para funções matemáticas).
- `main()` é onde a execução começa; `return 0` indica que o programa terminou sem erro.

## Tipos de dados primitivos

| Tipo | Guarda | Exemplo |
|------|--------|---------|
| `int` | inteiros | `int idade = 20;` |
| `float` | reais, precisão simples (≈ 1.2×10⁻³⁸ a 3.4×10³⁸) | `float nota = 7.5;` |
| `double` | reais, precisão dupla (≈ 2.2×10⁻³⁰⁸ a 1.8×10³⁰⁸) | `double pi = 3.14159;` |
| `char` | um caractere, entre aspas simples | `char letra = 'a';` |
| `bool` | `true` ou `false` | `bool achou = false;` |
| `string` | texto, entre aspas duplas | `string nome = "Ana";` |

Constantes não mudam durante a execução: `const int MAXIMO = 100;`

## Operadores aritméticos e precedência

Da maior para a menor prioridade:

1. Unários: `+` e `-`
2. Multiplicação, divisão e resto: `*`, `/`, `%`
3. Soma e subtração: `+`, `-`

Operadores de mesma prioridade são avaliados da esquerda para a direita, e parênteses
mudam a ordem:

```text
1 + 10 * 4 - 6     = 1 + 40 - 6   = 35
(1 + 10) * 4 - 6   = 44 - 6       = 38
(1 + 10) * (4 - 6) = 11 * (-2)    = -22
```

Atenção: divisão entre inteiros descarta a parte fracionária (`7 / 2` vale `3`);
`%` dá o resto (`7 % 2` vale `1`).

## Funções matemáticas (`<cmath>`)

| Função | Resultado |
|--------|-----------|
| `sqrt(x)` | raiz quadrada |
| `pow(x, y)` | x elevado a y |
| `abs(x)` / `fabs(x)` | valor absoluto |
| `ceil(x)` / `floor(x)` | arredonda para cima / para baixo |
