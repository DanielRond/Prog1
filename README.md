# Programação de Computadores I — C++

Repositório da disciplina **Programação de Computadores I** (UFPA / Facomp, oferta 2026),
ministrada pela Profa. Dra. Regiane Kawasaki. Reúne resumos dos conteúdos vistos em aula
e o projeto prático da equipe.

## Conteúdo

| Pasta | O que tem |
|-------|-----------|
| [`docs/`](docs/README.md) | Plano de ensino, regras de código, como compilar, resumos de cada tópico e [plano de estudos](docs/plano-de-estudos.md) |
| [`materiais/`](materiais/) | Slides, listas de exercícios e plano de ensino da professora |
| [`resolucao/`](resolucao/) | Resolução das listas de exercícios, uma subpasta por lista |
| [`projeto-pratico-cadastro-telefones/`](projeto-pratico-cadastro-telefones/README.md) | Projeto prático 1: sistema de cadastro de telefones e smartphones em arquivo-texto |

## Tópicos da disciplina

1. [Introdução a C++: tipos, variáveis e operadores](docs/topicos/01-introducao-cpp.md)
2. [Estrutura sequencial, entrada/saída e arquivos-texto](docs/topicos/02-estrutura-sequencial-e-arquivos.md)
3. [Estruturas condicionais (`if`/`else`, `switch`)](docs/topicos/03-estruturas-condicionais.md)
4. [Estruturas de repetição (`while`, `do...while`)](docs/topicos/04-repeticao-while.md)
5. [Estrutura de repetição `for` e vetores](docs/topicos/05-repeticao-for-e-vetores.md)
6. [Matrizes](docs/topicos/06-matrizes.md)
7. [Modularização e recursão](docs/topicos/07-modularizacao-e-recursao.md)
8. [Manipulação de strings](docs/topicos/08-strings.md)
9. [Registros (`struct`)](docs/topicos/09-registros.md)
10. [Ponteiros e alocação dinâmica de memória](docs/topicos/10-ponteiros-e-alocacao-dinamica.md)

## Compilar rapidamente

```bash
g++ -Wall -std=c++17 programa.cpp -o programa
./programa
```

Mais detalhes em [docs/compilacao.md](docs/compilacao.md).

O repositório também tem uma configuração de **GitHub Codespaces** (`.devcontainer/`) com o
compilador C++ pronto: abra em *Code → Codespaces* e compile direto no navegador.

## Equipe do projeto prático

- Daniel Rond de Jesus dos Santos
- Luiz Pedro de Araújo Amorim
- Murillo Braga dos Santos

> Os slides e listas originais da professora estão na pasta [`materiais/`](materiais/) e
> também na turma do SIGAA.
