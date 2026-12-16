# Compilação no Linux

As atividades são corrigidas em Linux, então vale testar sempre pelo terminal.

## Instalar o compilador

```bash
sudo apt install g++        # Debian/Ubuntu
g++ --version
```

## Compilar e executar

```bash
g++ programa.cpp -o programa
./programa
```

- `-o programa` define o nome do executável (sem ele, o padrão é `a.out`).
- `./` executa o programa da pasta atual.

## Opções úteis

```bash
g++ -Wall -Wextra -std=c++17 -g programa.cpp -o programa
```

| Opção | Para que serve |
|-------|----------------|
| `-Wall -Wextra` | mostra avisos sobre código suspeito (variáveis não usadas, comparações estranhas) |
| `-std=c++17` | fixa a versão da linguagem |
| `-g` | inclui informações de depuração (para usar com `gdb`) |

## Programas que usam arquivos

O caminho de um arquivo aberto com `ifstream`/`ofstream` é relativo à **pasta onde o
programa é executado**, não à pasta do código. Rode o executável na mesma pasta do
arquivo de dados:

```bash
cd projeto-pratico-cadastro-telefones
g++ -Wall cadastro_telefones.cpp -o cadastro_telefones
./cadastro_telefones
```

## Acentos no terminal

Terminais Linux usam UTF-8 por padrão, então acentos em `cout` funcionam sem configuração
extra. Salve os arquivos `.cpp` em UTF-8.
