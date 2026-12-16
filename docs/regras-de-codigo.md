# Regras de código da disciplina

Regras do plano de ensino e do enunciado do projeto prático. Código que as desrespeita
perde pontos.

## Não é permitido

- `break` fora de `switch` (qualquer outro uso precisa ser combinado antes com a professora);
- `goto`;
- `while (true)` ou laços infinitos interrompidos por `break`;
- `#include <vector>`;
- funções prontas como `sort()`, `count()`, `sum()`, `index()`. Consulte a professora antes
  de usar qualquer função pronta.

Também é recomendado **não usar `continue`**.

A ideia é mostrar domínio de laços com condição de parada, busca em vetores e
redimensionamento manual de vetores, em vez de delegar isso à biblioteca.

### Como sair de um laço sem `break`

Use uma variável de controle na condição do laço:

```cpp
int i = 0;
int posicao = -1;
while (i < n and posicao == -1) {
    if (v[i] == procurado) {
        posicao = i;
    }
    i++;
}
```

## O que se espera do código

- **Portabilidade:** o código precisa compilar e rodar em um Linux genérico, sem depender
  de `conio.h`, `system("pause")` ou outras funções exclusivas do Windows.
- **Indentação consistente:** escolha espaços ou tabulações e não misture os dois.
- **Cabeçalho:** identifique os membros da equipe e o tema no início do arquivo.
- **Nomes adequados** para variáveis, tipos e funções; comente apenas os trechos mais complexos.

## Entrega do projeto prático

- Um único arquivo compactado (`zip`, `7z`, `tar.gz` ou `tar.bz`; **não usar rar**), com os
  primeiros nomes dos alunos e o trabalho no nome: `joao_pedro_maria-projeto_ferramentas.tar.gz`.
- Código-fonte, arquivo de dados de exemplo (mínimo 50 itens, ideal 100) e relatório em PDF
  (cerca de 3 páginas, fonte 12): introdução, descrição em alto nível das estruturas, ordem
  dos dados no arquivo, acertos e erros, conclusão.
- Vídeo de apresentação opcional, de 5 a 10 minutos.
- O uso de IA deve ser declarado, indicando o tipo de uso e as contribuições.
