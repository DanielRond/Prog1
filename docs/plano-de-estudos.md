# Plano de estudos

Questões das listas escolhidas para reforçar os pontos fracos que apareceram em uma
autoavaliação de 12 perguntas, uma por tópico. Os enunciados estão em [`materiais/`](../materiais/).

Antes de rodar cada programa, faça o **teste de mesa**: anote o valor de cada variável a
cada linha. Depois compile e compare o resultado.

## 1. Registros (`struct`): Semana 10

Resumo: [Registros](topicos/09-registros.md)

- Questão 1: cadastro de alunos em um vetor de `struct`, com funções de leitura e exibição.
- Questão 2: acrescentar o campo `situacao` calculado por uma função.
- Questão 4: carros abaixo de um preço de referência.
- Questão 5: empréstimos gravados e lidos de `emprestimos.txt`. Junta `struct` e arquivos,
  como no projeto prático.

## 2. Ponteiros: Semana 11

Resumo: [Ponteiros e alocação dinâmica](topicos/10-ponteiros-e-alocacao-dinamica.md)

- Questões 1 a 4: `&x`, `*p` e alterar uma variável pelo ponteiro.
- Questões 7 e 8: `dobra(int *x)` e `troca(int *a, int *b)`. Compare com a troca por
  referência (`int &b`).
- Questões 9 e 10: percorrer um vetor com `*(p + i)` e `p++`.
- Questão 14: `minMax`, que devolve dois resultados pelos parâmetros.

## 3. Alocação dinâmica: Semana 12

- Questão 1: `new int` e `delete`.
- Questão 2: `new int[n]` e `delete[]`.
- Questão 4: expandir um vetor dinâmico, copiando os dados e liberando o vetor antigo
  no momento certo.

## 4. Funções, passagem por referência e recursão: Semana 8

Resumo: [Modularização e recursão](topicos/07-modularizacao-e-recursao.md)

- Questão 14 (modularização): `primo`, com `p1` e `p2` passados por referência.
- Recursão, questões 2 e 3: somatório de 1 a N e a pilha de chamadas dele.
- Recursão, questões 4 e 5: MDC e a pilha de chamadas dele.
- Recursão, questão 6: multiplicação recursiva com `a * (b - 1) + a`.

## 5. Strings: Semana 8

Resumo: [Strings](topicos/08-strings.md)

- Questão 12 (modularização): percentual de ocorrências de um caractere.
- Questão 13 (modularização): prefixo e sufixo, com `substr`. Lembre que o índice
  começa em 0.

## 6. Arquivos-texto: Lista 2

Resumo: [Estrutura sequencial e arquivos](topicos/02-estrutura-sequencial-e-arquivos.md)

- Questões 1, 2 e 4: ler e escrever em arquivos. Use `while (arq >> x)` para ler até o
  fim, nunca `while (!arq.eof())`.
- Questão 5: ler valores de `teatro.txt`.

## 7. Vetores (posição × valor): Listas 5 e 7

- Lista 5, questão 3: mostrar as **posições** dos atletas acima da média.
- Lista 7, questão 5: maior e menor elemento **e as posições deles**.

## 8. `switch`: Lista extra e Lista 3

- Lista extra, questão 12: menu de operações com `switch`. Teste o que acontece quando
  você apaga um `break`.
- Lista 3: refaça as questões que a lista indica como resolvíveis com `switch`.
