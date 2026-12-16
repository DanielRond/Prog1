# 3. Estruturas condicionais

## Operadores relacionais e lógicos

| Relacionais | | Lógicos | |
|---|---|---|---|
| `==` igual | `!=` diferente | `&&` / `and` e | `\|\|` / `or` ou |
| `<` menor | `>` maior | `!` / `not` não | |
| `<=` menor ou igual | `>=` maior ou igual | | |

Cuidado: `=` é atribuição, `==` é comparação. E não compare números reais com `==`
(`2 * x == 2.2` pode dar falso por causa da representação aproximada); use uma tolerância:

```cpp
if (fabs(x - 7.5) < 0.0001) { ... }
```

## `if` / `else`

```cpp
if (nota >= 7) {
    cout << "Aprovado" << endl;
} else if (nota >= 5) {
    cout << "Recuperação" << endl;
} else {
    cout << "Reprovado" << endl;
}
```

Use chaves mesmo quando o bloco tem uma linha só: evita erros ao acrescentar comandos.

## `switch` (seletor múltiplo)

Alternativa a vários `if` aninhados quando uma variável inteira ou `char` é comparada com
valores fixos. Cada `case` termina com `break`; `default` trata os demais valores.

```cpp
switch (operacao) {
    case '+':
        resultado = a + b;
        break;
    case '-':
        resultado = a - b;
        break;
    case '/':
        resultado = a / b;
        break;
    default:
        cout << "Operação inválida" << endl;
        break;
}
```

`switch` é o único lugar em que a disciplina aceita `break`
(veja as [regras de código](../regras-de-codigo.md)).
