# 2. Estrutura sequencial, entrada/saída e arquivos-texto

## Estrutura sequencial

Os comandos são executados um após o outro, de cima para baixo. Exemplo: área de um
triângulo pela fórmula de Heron.

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, p, area;
    cout << "Lados do triângulo: ";
    cin >> a >> b >> c;
    p = (a + b + c) / 2;
    area = sqrt(p * (p - a) * (p - b) * (p - c));
    cout << "Área = " << area << endl;
    return 0;
}
```

## Entrada e saída

- `cout << valor` escreve na tela; `endl` pula linha.
- `cin >> variavel` lê um valor do teclado (para no primeiro espaço).
- `getline(cin, texto)` lê a linha inteira, com espaços.

## Arquivos-texto (`<fstream>`)

Arquivos são tratados como fluxos de texto, do mesmo jeito que `cin` e `cout`:

| Tipo | Uso |
|------|-----|
| `ifstream` | leitura |
| `ofstream` | escrita (apaga o conteúdo anterior) |
| `ofstream` com `ios::app` | escrita no final do arquivo |

### Escrever

```cpp
ofstream arquivo;
arquivo.open("meus_dados.txt");
arquivo << "Escrevendo no arquivo..." << endl;
arquivo.close();
```

### Ler até o fim

```cpp
ifstream arquivo("meus_dados.txt");
if (!arquivo.is_open()) {
    cout << "Erro ao abrir o arquivo." << endl;
} else {
    int numero, soma = 0;
    while (arquivo >> numero) {
        soma += numero;
    }
    arquivo.close();
    cout << "Soma = " << soma << endl;
}
```

Boas práticas:

- sempre verifique se o arquivo abriu antes de usá-lo;
- feche o arquivo com `close()` ao terminar;
- o caminho é relativo à pasta onde o programa é executado.
