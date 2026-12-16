# 8. Manipulação de strings

## A classe `string` (`<string>`)

```cpp
string nome = "Regiane";
string completo = nome + " Kawasaki";   // concatenação
```

| Operação | Exemplo | Resultado |
|----------|---------|-----------|
| tamanho | `s.size()` ou `s.length()` | número de caracteres |
| acessar caractere | `s[0]` | primeiro caractere |
| acrescentar | `s.append(" x")` ou `s += " x"` | texto no final |
| procurar | `s.find("ana")` | posição, ou `string::npos` se não achar |
| trecho | `s.substr(inicio, tamanho)` | parte do texto |
| apagar | `s.clear()` | string vazia |
| comparar | `==`, `!=`, `<`, `>` | ordem alfabética |

## Ler textos com espaço

`cin >> nome` lê só até o primeiro espaço: com a entrada `Regiane Kawasaki`, guarda
apenas `Regiane`. Para ler a linha inteira:

```cpp
getline(cin, nome);
```

**Atenção:** depois de `cin >> idade`, a quebra de linha fica no fluxo e o próximo
`getline` lê uma linha vazia. Descarte-a antes:

```cpp
cin >> idade;
cin.ignore();
getline(cin, nome);
```

## Strings no estilo C (`char[]`)

Vetor de `char` terminado por `'\0'`; a capacidade precisa incluir esse caractere.

```cpp
char nome[50];
cin.getline(nome, 50);

char nomes[5][50];              // 5 nomes de até 49 caracteres
```

## Strings e arquivos

Um nome por linha, lido com `getline` até o fim do arquivo:

```cpp
ifstream arquivo("nomes.txt");
string linha;
while (getline(arquivo, linha)) {
    cout << linha << endl;
}
arquivo.close();
```

## Separar campos de uma linha CSV

Percorra a linha caractere a caractere e troque de campo a cada separador, como no
[projeto prático](../../projeto-pratico-cadastro-telefones/README.md):

```cpp
string campos[5];
int atual = 0;
for (int i = 0; i < (int) linha.size(); i++) {
    if (linha[i] == ';') {
        atual++;
    } else if (atual < 5) {
        campos[atual] += linha[i];
    }
}
```
