# 4. Repetição com `while` e `do...while`

## `while`: testa antes

O bloco pode não executar nenhuma vez.

```cpp
int i = 1;
while (i <= 10) {
    cout << i << endl;
    i++;
}
```

## `do...while`: testa depois

O bloco executa ao menos uma vez. Ideal para validar entradas e menus.

```cpp
int opcao;
do {
    cout << "Opção (0 a 3): ";
    cin >> opcao;
} while (opcao < 0 or opcao > 3);
```

## Contadores, acumuladores e sentinelas

- **Contador:** soma um valor fixo a cada iteração (`quantidade++`).
- **Acumulador:** guarda resultados parciais, como somatórios e produtórios (`soma += valor`).
- **Sentinela:** valor especial que encerra a leitura (por exemplo, um número negativo).

```cpp
int quantidade = 0;
double soma = 0, nota;
cin >> nota;
while (nota >= 0) {          // nota negativa é a sentinela
    soma += nota;
    quantidade++;
    cin >> nota;
}
if (quantidade > 0) {
    cout << "Média: " << soma / quantidade << endl;
}
```

## Parar o laço sem `break`

Use uma variável `bool` na condição. Exemplo: verificar se um número é primo.

```cpp
bool primo = (n > 1);
int divisor = 2;
while (primo and divisor * divisor <= n) {
    if (n % divisor == 0) {
        primo = false;
    }
    divisor++;
}
```
