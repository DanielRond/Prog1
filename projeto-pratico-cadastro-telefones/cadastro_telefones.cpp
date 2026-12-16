/*
 * Universidade Federal do Pará
 * Programação de Computadores I - 2026.4 - Profa. Regiane Kawasaki
 * Projeto Prático 1: Sistema de Cadastro em Arquivos
 * Tema: Telefones e smartphones
 * Campos: identificador, nome ou código, fabricante, ano de criação e descrição
 * Equipe: Daniel Rond de Jesus dos Santos
 *         Luiz Pedro de Araújo Amorim
 *         Murillo Braga dos Santos
 */

#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
using namespace std;

const string NOME_ARQUIVO = "telefones.csv";
const string CABECALHO_ARQUIVO = "# identificador;nome ou código;fabricante;ano de criação;descrição";
const char SEPARADOR = ';';
const int TOTAL_CAMPOS = 5;
const int CAPACIDADE_INICIAL = 40;
const int INCREMENTO = 10;
const int ANO_MINIMO = 1876;
const int ANO_MAXIMO = 2026;
const int MAXIMO_DIGITOS = 9;
const int MAIOR_IDENTIFICADOR = 999999999;
const int LARGURA_TELA = 80;
const int LARGURA_NUMERO = 4;
const int RECUO_DESCRICAO = 2 * (LARGURA_NUMERO + 2);
const int LIMITE_NOME = 28;
const int LIMITE_FABRICANTE = 20;
const int LIMITE_DESCRICAO = LARGURA_TELA - RECUO_DESCRICAO;
const int ITENS_POR_PAGINA = 10;
const int PRIMEIRO_BYTE_CONTINUACAO_UTF8 = 128;
const int ULTIMO_BYTE_CONTINUACAO_UTF8 = 191;

struct telefone {
    int identificador;
    string nome;
    string fabricante;
    int anoCriacao;
    string descricao;
};

void desenharLinha(int quantidade, char simbolo) {
    for (int i = 0; i < quantidade; i++) {
        cout << simbolo;
    }
    cout << endl;
}

int contarCaracteres(string texto) {
    int total = 0;
    int codigo;
    for (int i = 0; i < (int) texto.size(); i++) {
        codigo = (unsigned char) texto[i];
        if ((codigo < PRIMEIRO_BYTE_CONTINUACAO_UTF8) or (codigo > ULTIMO_BYTE_CONTINUACAO_UTF8)) {
            total++;
        }
    }
    return total;
}

int contarDigitos(int numero) {
    int digitos = 1;
    if (numero >= 10) {
        digitos = 1 + contarDigitos(numero / 10);
    }
    return digitos;
}

void imprimirColuna(string texto, int largura) {
    cout << texto;
    for (int i = contarCaracteres(texto); i < largura; i++) {
        cout << ' ';
    }
}

void imprimirNumero(int numero, int largura) {
    for (int i = contarDigitos(numero); i < largura; i++) {
        cout << ' ';
    }
    cout << numero;
}

void imprimirTitulo(string titulo) {
    cout << endl;
    desenharLinha(LARGURA_TELA, '=');
    imprimirColuna("", (LARGURA_TELA - contarCaracteres(titulo)) / 2);
    cout << titulo << endl;
    desenharLinha(LARGURA_TELA, '=');
}

bool ehEspaco(char caractere) {
    return (caractere == ' ') or (caractere == '\t') or (caractere == '\r');
}

string removerEspacosExtremos(string texto) {
    int inicio = 0;
    int fim = (int) texto.size() - 1;
    while ((inicio <= fim) and ehEspaco(texto[inicio])) {
        inicio++;
    }
    while ((fim >= inicio) and ehEspaco(texto[fim])) {
        fim--;
    }
    return texto.substr(inicio, fim - inicio + 1);
}

string converterMinusculas(string texto) {
    for (int i = 0; i < (int) texto.size(); i++) {
        if ((texto[i] >= 'A') and (texto[i] <= 'Z')) {
            texto[i] = texto[i] - 'A' + 'a';
        }
    }
    return texto;
}

bool contemTrecho(string texto, string trecho) {
    return converterMinusculas(texto).find(converterMinusculas(trecho)) != string::npos;
}

bool converterInteiro(string texto, int &valor) {
    bool valido = !texto.empty() and ((int) texto.size() <= MAXIMO_DIGITOS);
    int i = 0;
    valor = 0;
    while (valido and (i < (int) texto.size())) {
        if ((texto[i] >= '0') and (texto[i] <= '9')) {
            valor = valor * 10 + (texto[i] - '0');
        } else {
            valido = false;
        }
        i++;
    }
    return valido;
}

string lerTexto(string mensagem, int limite, bool aceitaVazio) {
    string entrada;
    bool valido = false;
    do {
        cout << mensagem;
        getline(cin, entrada);
        entrada = removerEspacosExtremos(entrada);
        if (entrada.empty() and !aceitaVazio) {
            cout << "  O campo não pode ficar vazio." << endl;
        } else if (entrada.find(SEPARADOR) != string::npos) {
            cout << "  O caractere " << SEPARADOR << " não é permitido, pois separa os campos no arquivo." << endl;
        } else if (contarCaracteres(entrada) > limite) {
            cout << "  Texto muito longo. Use no máximo " << limite << " caracteres." << endl;
        } else {
            valido = true;
        }
    } while (!valido and cin);
    return entrada;
}

int lerInteiro(string mensagem, int minimo, int maximo, bool aceitaVazio, int valorAtual) {
    string entrada;
    int valor = valorAtual;
    bool valido = false;
    do {
        cout << mensagem;
        getline(cin, entrada);
        entrada = removerEspacosExtremos(entrada);
        if (entrada.empty() and aceitaVazio) {
            valor = valorAtual;
            valido = true;
        } else if (converterInteiro(entrada, valor) and (valor >= minimo) and (valor <= maximo)) {
            valido = true;
        } else {
            cout << "  Valor inválido. Digite um número inteiro entre " << minimo << " e " << maximo << "." << endl;
        }
    } while (!valido and cin);
    if (!valido) {
        valor = minimo;
    }
    return valor;
}

bool lerConfirmacao(string mensagem) {
    string resposta;
    bool respostaValida = false;
    do {
        cout << mensagem;
        getline(cin, resposta);
        resposta = converterMinusculas(removerEspacosExtremos(resposta));
        if ((resposta == "s") or (resposta == "n")) {
            respostaValida = true;
        } else {
            cout << "  Responda apenas com S (sim) ou N (não)." << endl;
        }
    } while (!respostaValida and cin);
    return resposta == "s";
}

void pausar() {
    string entrada;
    cout << endl << "Pressione ENTER para continuar...";
    getline(cin, entrada);
}

telefone *aumentarCapacidade(telefone *v, int quantidade, int &capacidade) {
    telefone *novo = new telefone[capacidade + INCREMENTO];
    copy(v, v + quantidade, novo);
    capacidade += INCREMENTO;
    delete [] v;
    return novo;
}

int contarAtivos(telefone *v, int quantidade) {
    int ativos = 0;
    for (int i = 0; i < quantidade; i++) {
        if (v[i].identificador > 0) {
            ativos++;
        }
    }
    return ativos;
}

int calcularOrdem(telefone *v, int posicao) {
    return contarAtivos(v, posicao + 1);
}

int compactarVetor(telefone *v, int quantidade) {
    int ativos = 0;
    for (int i = 0; i < quantidade; i++) {
        if (v[i].identificador > 0) {
            v[ativos] = v[i];
            ativos++;
        }
    }
    return ativos;
}

int buscarPorIdentificador(telefone *v, int quantidade, int identificador) {
    int i = 0;
    int posicao = -1;
    while ((i < quantidade) and (posicao == -1)) {
        if (v[i].identificador == identificador) {
            posicao = i;
        }
        i++;
    }
    return posicao;
}

bool separarCampos(string linha, string campos[]) {
    int campoAtual = 0;
    for (int i = 0; i < TOTAL_CAMPOS; i++) {
        campos[i] = "";
    }
    for (int i = 0; i < (int) linha.size(); i++) {
        if (linha[i] == SEPARADOR) {
            campoAtual++;
        } else if (campoAtual < TOTAL_CAMPOS) {
            campos[campoAtual] += linha[i];
        }
    }
    return campoAtual == TOTAL_CAMPOS - 1;
}

bool extrairTelefone(string linha, telefone &registro) {
    string campos[TOTAL_CAMPOS];
    bool valido = separarCampos(linha, campos);
    for (int i = 0; i < TOTAL_CAMPOS; i++) {
        campos[i] = removerEspacosExtremos(campos[i]);
        if (campos[i].empty()) {
            valido = false;
        }
    }
    if (valido) {
        valido = converterInteiro(campos[0], registro.identificador)
                 and converterInteiro(campos[3], registro.anoCriacao)
                 and (registro.identificador > 0)
                 and (registro.anoCriacao >= ANO_MINIMO)
                 and (registro.anoCriacao <= ANO_MAXIMO);
        registro.nome = campos[1];
        registro.fabricante = campos[2];
        registro.descricao = campos[4];
    }
    return valido;
}

telefone *carregarArquivo(string nomeArquivo, int &quantidade, int &capacidade, int &proximoIdentificador) {
    ifstream arquivo(nomeArquivo);
    string linha;
    telefone registro;
    int numeroLinha = 0;
    int linhasIgnoradas = 0;
    int redimensionamentos = 0;
    telefone *v = new telefone[CAPACIDADE_INICIAL];
    capacidade = CAPACIDADE_INICIAL;
    quantidade = 0;
    proximoIdentificador = 1;
    imprimirTitulo("CADASTRO DE TELEFONES E SMARTPHONES");
    if (arquivo) {
        while (getline(arquivo, linha)) {
            numeroLinha++;
            linha = removerEspacosExtremos(linha);
            if (!linha.empty() and (linha[0] != '#')) {
                if (extrairTelefone(linha, registro)
                    and (buscarPorIdentificador(v, quantidade, registro.identificador) == -1)) {
                    if (quantidade == capacidade) {
                        v = aumentarCapacidade(v, quantidade, capacidade);
                        redimensionamentos++;
                    }
                    v[quantidade] = registro;
                    quantidade++;
                    if (registro.identificador >= proximoIdentificador) {
                        proximoIdentificador = registro.identificador + 1;
                    }
                } else {
                    linhasIgnoradas++;
                    cout << "  Aviso: linha " << numeroLinha
                         << " ignorada (formato inválido ou identificador repetido)." << endl;
                }
            }
        }
        arquivo.close();
        cout << "  Arquivo de dados ............ " << nomeArquivo << endl;
        cout << "  Telefones carregados ........ " << quantidade << endl;
        cout << "  Linhas ignoradas ............ " << linhasIgnoradas << endl;
        cout << "  Capacidade inicial do vetor . " << CAPACIDADE_INICIAL << " posições" << endl;
        cout << "  Redimensionamentos .......... " << redimensionamentos
             << " (+" << INCREMENTO << " posições em cada um)" << endl;
        cout << "  Capacidade atual do vetor ... " << capacidade << " posições" << endl;
    } else {
        cout << "  O arquivo " << nomeArquivo << " não foi encontrado." << endl;
        cout << "  O cadastro começará vazio e o arquivo será criado na primeira gravação." << endl;
    }
    return v;
}

bool gravarArquivo(string nomeArquivo, telefone *v, int quantidade) {
    ofstream arquivo(nomeArquivo);
    bool sucesso = false;
    if (arquivo) {
        arquivo << CABECALHO_ARQUIVO << endl;
        for (int i = 0; i < quantidade; i++) {
            if (v[i].identificador > 0) {
                arquivo << v[i].identificador << SEPARADOR
                        << v[i].nome << SEPARADOR
                        << v[i].fabricante << SEPARADOR
                        << v[i].anoCriacao << SEPARADOR
                        << v[i].descricao << endl;
            }
        }
        arquivo.close();
        sucesso = true;
    }
    return sucesso;
}

void imprimirCabecalhoTabela() {
    desenharLinha(LARGURA_TELA, '-');
    imprimirColuna("  Nº", LARGURA_NUMERO + 2);
    imprimirColuna("  ID", LARGURA_NUMERO + 2);
    imprimirColuna("Nome ou código", LIMITE_NOME + 2);
    imprimirColuna("Fabricante", LIMITE_FABRICANTE + 2);
    cout << "Ano" << endl;
    imprimirColuna("", RECUO_DESCRICAO);
    cout << "Descrição" << endl;
    desenharLinha(LARGURA_TELA, '-');
}

void imprimirTelefone(telefone registro, int ordem) {
    imprimirNumero(ordem, LARGURA_NUMERO);
    cout << "  ";
    imprimirNumero(registro.identificador, LARGURA_NUMERO);
    cout << "  ";
    imprimirColuna(registro.nome, LIMITE_NOME + 2);
    imprimirColuna(registro.fabricante, LIMITE_FABRICANTE + 2);
    cout << registro.anoCriacao << endl;
    imprimirColuna("", RECUO_DESCRICAO);
    cout << registro.descricao << endl;
}

void exibirTelefone(telefone *v, int posicao) {
    imprimirCabecalhoTabela();
    imprimirTelefone(v[posicao], calcularOrdem(v, posicao));
    desenharLinha(LARGURA_TELA, '-');
}

void listarIntervalo(telefone *v, int quantidade, int inicio, int fim) {
    int ordem = 0;
    int exibidos = 0;
    int i = 0;
    bool continuar = true;
    string resposta;
    imprimirCabecalhoTabela();
    while ((i < quantidade) and (ordem < fim) and continuar) {
        if (v[i].identificador > 0) {
            ordem++;
            if (ordem >= inicio) {
                imprimirTelefone(v[i], ordem);
                exibidos++;
                if ((exibidos % ITENS_POR_PAGINA == 0) and (ordem < fim)) {
                    desenharLinha(LARGURA_TELA, '-');
                    cout << "Exibidos " << exibidos << " de " << fim - inicio + 1
                         << ". ENTER para continuar ou S para parar: ";
                    getline(cin, resposta);
                    if ((converterMinusculas(resposta) == "s") or !cin) {
                        continuar = false;
                    } else {
                        imprimirCabecalhoTabela();
                    }
                }
            }
        }
        i++;
    }
    desenharLinha(LARGURA_TELA, '-');
    cout << exibidos << " telefone(s) exibido(s)." << endl;
}

void mostrarTodos(telefone *v, int quantidade) {
    int ativos = contarAtivos(v, quantidade);
    imprimirTitulo("TODOS OS TELEFONES CADASTRADOS");
    if (ativos == 0) {
        cout << "Não há telefones cadastrados." << endl;
    } else {
        listarIntervalo(v, quantidade, 1, ativos);
    }
}

void mostrarTrecho(telefone *v, int quantidade) {
    int ativos = contarAtivos(v, quantidade);
    int inicio, fim;
    imprimirTitulo("MOSTRAR UM TRECHO DO CADASTRO");
    if (ativos == 0) {
        cout << "Não há telefones cadastrados." << endl;
    } else {
        cout << "Há " << ativos << " telefone(s), numerados de 1 a " << ativos
             << " na ordem em que estão armazenados." << endl;
        inicio = lerInteiro("Posição inicial: ", 1, ativos, false, 0);
        fim = lerInteiro("Posição final: ", inicio, ativos, false, 0);
        listarIntervalo(v, quantidade, inicio, fim);
    }
}

void informarResultado(int encontrados) {
    if (encontrados == 0) {
        cout << "Nenhum telefone encontrado." << endl;
    } else {
        desenharLinha(LARGURA_TELA, '-');
        cout << encontrados << " telefone(s) encontrado(s)." << endl;
    }
}

int buscarPorNome(telefone *v, int quantidade, string trecho) {
    int encontrados = 0;
    int ordem = 0;
    for (int i = 0; i < quantidade; i++) {
        if (v[i].identificador > 0) {
            ordem++;
            if (contemTrecho(v[i].nome, trecho)) {
                if (encontrados == 0) {
                    imprimirCabecalhoTabela();
                }
                imprimirTelefone(v[i], ordem);
                encontrados++;
            }
        }
    }
    return encontrados;
}

int buscarPorFabricante(telefone *v, int quantidade, string trecho) {
    int encontrados = 0;
    int ordem = 0;
    for (int i = 0; i < quantidade; i++) {
        if (v[i].identificador > 0) {
            ordem++;
            if (contemTrecho(v[i].fabricante, trecho)) {
                if (encontrados == 0) {
                    imprimirCabecalhoTabela();
                }
                imprimirTelefone(v[i], ordem);
                encontrados++;
            }
        }
    }
    return encontrados;
}

int buscarPorAno(telefone *v, int quantidade, int anoInicial, int anoFinal) {
    int encontrados = 0;
    int ordem = 0;
    for (int i = 0; i < quantidade; i++) {
        if (v[i].identificador > 0) {
            ordem++;
            if ((v[i].anoCriacao >= anoInicial) and (v[i].anoCriacao <= anoFinal)) {
                if (encontrados == 0) {
                    imprimirCabecalhoTabela();
                }
                imprimirTelefone(v[i], ordem);
                encontrados++;
            }
        }
    }
    return encontrados;
}

int buscarPorDescricao(telefone *v, int quantidade, string palavraChave) {
    int encontrados = 0;
    int ordem = 0;
    for (int i = 0; i < quantidade; i++) {
        if (v[i].identificador > 0) {
            ordem++;
            if (contemTrecho(v[i].descricao, palavraChave)) {
                if (encontrados == 0) {
                    imprimirCabecalhoTabela();
                }
                imprimirTelefone(v[i], ordem);
                encontrados++;
            }
        }
    }
    return encontrados;
}

void menuBusca(telefone *v, int quantidade) {
    int opcao, identificador, posicao, anoInicial, anoFinal;
    string trecho;
    imprimirTitulo("BUSCAR TELEFONE");
    cout << "  [1] Por identificador" << endl;
    cout << "  [2] Por nome ou código (completo ou parte dele)" << endl;
    cout << "  [3] Por fabricante" << endl;
    cout << "  [4] Por intervalo de ano de criação" << endl;
    cout << "  [5] Por palavra-chave na descrição" << endl;
    cout << "  [0] Voltar ao menu principal" << endl;
    desenharLinha(LARGURA_TELA, '-');
    opcao = lerInteiro("Escolha o tipo de busca: ", 0, 5, false, 0);
    switch (opcao) {
        case 1:
            identificador = lerInteiro("Identificador: ", 1, MAIOR_IDENTIFICADOR, false, 0);
            posicao = buscarPorIdentificador(v, quantidade, identificador);
            if (posicao == -1) {
                cout << "Nenhum telefone ativo possui esse identificador." << endl;
            } else {
                exibirTelefone(v, posicao);
            }
            break;
        case 2:
            trecho = lerTexto("Nome ou código: ", LIMITE_NOME, false);
            informarResultado(buscarPorNome(v, quantidade, trecho));
            break;
        case 3:
            trecho = lerTexto("Fabricante: ", LIMITE_FABRICANTE, false);
            informarResultado(buscarPorFabricante(v, quantidade, trecho));
            break;
        case 4:
            anoInicial = lerInteiro("Ano inicial: ", ANO_MINIMO, ANO_MAXIMO, false, 0);
            anoFinal = lerInteiro("Ano final: ", anoInicial, ANO_MAXIMO, false, 0);
            informarResultado(buscarPorAno(v, quantidade, anoInicial, anoFinal));
            break;
        case 5:
            trecho = lerTexto("Palavra-chave: ", LIMITE_DESCRICAO, false);
            informarResultado(buscarPorDescricao(v, quantidade, trecho));
            break;
    }
}

telefone *inserirTelefone(telefone *v, int &quantidade, int &capacidade,
                          int &proximoIdentificador, bool &alteracoesPendentes) {
    telefone novo;
    imprimirTitulo("INSERIR NOVO TELEFONE");
    novo.identificador = proximoIdentificador;
    cout << "Identificador gerado automaticamente: " << novo.identificador << endl;
    novo.nome = lerTexto("Nome ou código: ", LIMITE_NOME, false);
    novo.fabricante = lerTexto("Fabricante: ", LIMITE_FABRICANTE, false);
    novo.anoCriacao = lerInteiro("Ano de criação: ", ANO_MINIMO, ANO_MAXIMO, false, 0);
    novo.descricao = lerTexto("Descrição: ", LIMITE_DESCRICAO, false);
    imprimirCabecalhoTabela();
    imprimirTelefone(novo, contarAtivos(v, quantidade) + 1);
    desenharLinha(LARGURA_TELA, '-');
    if (lerConfirmacao("Confirma o cadastro? (S/N): ")) {
        if (quantidade == capacidade) {
            cout << "Vetor cheio: capacidade ampliada de " << capacidade;
            v = aumentarCapacidade(v, quantidade, capacidade);
            cout << " para " << capacidade << " posições." << endl;
        }
        v[quantidade] = novo;
        quantidade++;
        proximoIdentificador++;
        alteracoesPendentes = true;
        cout << "Telefone inserido no final do cadastro." << endl;
    } else {
        cout << "Cadastro cancelado." << endl;
    }
    return v;
}

void alterarTelefone(telefone *v, int quantidade, bool &alteracoesPendentes) {
    int identificador, posicao;
    string texto;
    telefone alterado;
    imprimirTitulo("ALTERAR DADOS DE UM TELEFONE");
    identificador = lerInteiro("Identificador do telefone: ", 1, MAIOR_IDENTIFICADOR, false, 0);
    posicao = buscarPorIdentificador(v, quantidade, identificador);
    if (posicao == -1) {
        cout << "Nenhum telefone ativo possui esse identificador." << endl;
    } else {
        exibirTelefone(v, posicao);
        alterado = v[posicao];
        cout << "Digite os novos dados ou apenas ENTER para manter o valor atual." << endl;
        texto = lerTexto("Nome ou código: ", LIMITE_NOME, true);
        if (!texto.empty()) {
            alterado.nome = texto;
        }
        texto = lerTexto("Fabricante: ", LIMITE_FABRICANTE, true);
        if (!texto.empty()) {
            alterado.fabricante = texto;
        }
        alterado.anoCriacao = lerInteiro("Ano de criação: ", ANO_MINIMO, ANO_MAXIMO, true, alterado.anoCriacao);
        texto = lerTexto("Descrição: ", LIMITE_DESCRICAO, true);
        if (!texto.empty()) {
            alterado.descricao = texto;
        }
        cout << endl << "Dados após a alteração:" << endl;
        imprimirCabecalhoTabela();
        imprimirTelefone(alterado, calcularOrdem(v, posicao));
        desenharLinha(LARGURA_TELA, '-');
        if (lerConfirmacao("Confirma a alteração? (S/N): ")) {
            v[posicao] = alterado;
            alteracoesPendentes = true;
            cout << "Dados alterados com sucesso." << endl;
        } else {
            cout << "Alteração cancelada." << endl;
        }
    }
}

void removerTelefone(telefone *v, int quantidade, bool &alteracoesPendentes) {
    int identificador, posicao;
    imprimirTitulo("REMOVER TELEFONE");
    identificador = lerInteiro("Identificador do telefone: ", 1, MAIOR_IDENTIFICADOR, false, 0);
    posicao = buscarPorIdentificador(v, quantidade, identificador);
    if (posicao == -1) {
        cout << "Nenhum telefone ativo possui esse identificador." << endl;
    } else {
        exibirTelefone(v, posicao);
        if (lerConfirmacao("Confirma a remoção? (S/N): ")) {
            v[posicao].identificador = -v[posicao].identificador;
            alteracoesPendentes = true;
            cout << "Telefone marcado como removido." << endl;
            cout << "Ele será apagado definitivamente na próxima gravação do arquivo." << endl;
        } else {
            cout << "Remoção cancelada." << endl;
        }
    }
}

void restaurarTelefone(telefone *v, int quantidade) {
    int removidos = 0;
    int identificador, posicao;
    imprimirTitulo("RESTAURAR TELEFONE REMOVIDO");
    for (int i = 0; i < quantidade; i++) {
        if (v[i].identificador < 0) {
            if (removidos == 0) {
                cout << "Telefones removidos que ainda não foram apagados do arquivo:" << endl;
            }
            removidos++;
            cout << "  ID ";
            imprimirNumero(-v[i].identificador, LARGURA_NUMERO);
            cout << "  " << v[i].nome << " (" << v[i].fabricante << ", " << v[i].anoCriacao << ")" << endl;
        }
    }
    if (removidos == 0) {
        cout << "Não há telefones removidos aguardando gravação." << endl;
    } else {
        identificador = lerInteiro("Identificador do telefone a restaurar: ", 1, MAIOR_IDENTIFICADOR, false, 0);
        posicao = buscarPorIdentificador(v, quantidade, -identificador);
        if (posicao == -1) {
            cout << "Esse identificador não está na lista de removidos." << endl;
        } else {
            v[posicao].identificador = identificador;
            cout << "Telefone restaurado na mesma posição em que estava." << endl;
        }
    }
}

bool mesmoFabricante(telefone primeiro, telefone segundo) {
    return converterMinusculas(primeiro.fabricante) == converterMinusculas(segundo.fabricante);
}

bool fabricanteJaContado(telefone *v, int posicao) {
    bool encontrado = false;
    int i = 0;
    while ((i < posicao) and !encontrado) {
        if ((v[i].identificador > 0) and mesmoFabricante(v[i], v[posicao])) {
            encontrado = true;
        }
        i++;
    }
    return encontrado;
}

int contarPorFabricante(telefone *v, int quantidade, int posicao) {
    int total = 0;
    for (int i = posicao; i < quantidade; i++) {
        if ((v[i].identificador > 0) and mesmoFabricante(v[i], v[posicao])) {
            total++;
        }
    }
    return total;
}

void mostrarEstatisticas(telefone *v, int quantidade, int capacidade, int proximoIdentificador) {
    int ativos = contarAtivos(v, quantidade);
    int maisAntigo = -1;
    int maisRecente = -1;
    int fabricantesExibidos = 0;
    imprimirTitulo("ESTATÍSTICAS DO CADASTRO");
    imprimirColuna("  Telefones ativos", 40);
    cout << ativos << endl;
    imprimirColuna("  Removidos aguardando gravação", 40);
    cout << quantidade - ativos << endl;
    imprimirColuna("  Posições ocupadas no vetor", 40);
    cout << quantidade << endl;
    imprimirColuna("  Capacidade atual do vetor", 40);
    cout << capacidade << endl;
    imprimirColuna("  Posições livres no vetor", 40);
    cout << capacidade - quantidade << endl;
    imprimirColuna("  Próximo identificador", 40);
    cout << proximoIdentificador << endl;
    for (int i = 0; i < quantidade; i++) {
        if (v[i].identificador > 0) {
            if ((maisAntigo == -1) or (v[i].anoCriacao < v[maisAntigo].anoCriacao)) {
                maisAntigo = i;
            }
            if ((maisRecente == -1) or (v[i].anoCriacao > v[maisRecente].anoCriacao)) {
                maisRecente = i;
            }
        }
    }
    if (ativos > 0) {
        imprimirColuna("  Telefone mais antigo", 40);
        cout << v[maisAntigo].nome << " (" << v[maisAntigo].anoCriacao << ")" << endl;
        imprimirColuna("  Telefone mais recente", 40);
        cout << v[maisRecente].nome << " (" << v[maisRecente].anoCriacao << ")" << endl;
        desenharLinha(LARGURA_TELA, '-');
        cout << "  Telefones por fabricante:" << endl;
        for (int i = 0; i < quantidade; i++) {
            if ((v[i].identificador > 0) and !fabricanteJaContado(v, i)) {
                imprimirColuna("    " + v[i].fabricante, 30);
                imprimirNumero(contarPorFabricante(v, quantidade, i), LARGURA_NUMERO);
                fabricantesExibidos++;
                if (fabricantesExibidos % 2 == 0) {
                    cout << endl;
                } else {
                    cout << "    ";
                }
            }
        }
        if (fabricantesExibidos % 2 != 0) {
            cout << endl;
        }
    }
}

void gravarAlteracoes(telefone *v, int &quantidade, bool &alteracoesPendentes) {
    int removidos = quantidade - contarAtivos(v, quantidade);
    imprimirTitulo("GRAVAR ALTERAÇÕES NO ARQUIVO");
    if (gravarArquivo(NOME_ARQUIVO, v, quantidade)) {
        quantidade = compactarVetor(v, quantidade);
        alteracoesPendentes = false;
        cout << "Arquivo " << NOME_ARQUIVO << " gravado com " << quantidade << " telefone(s)." << endl;
        if (removidos > 0) {
            cout << removidos << " telefone(s) removido(s) foram apagados definitivamente." << endl;
        }
    } else {
        cout << "Erro: não foi possível gravar o arquivo " << NOME_ARQUIVO << "." << endl;
    }
}

void exibirMenu(telefone *v, int quantidade, int capacidade, bool alteracoesPendentes) {
    int ativos = contarAtivos(v, quantidade);
    imprimirTitulo("CADASTRO DE TELEFONES E SMARTPHONES");
    cout << "  Ativos: " << ativos << "   Removidos: " << quantidade - ativos
         << "   Vetor: " << quantidade << " de " << capacidade << " posições ocupadas" << endl;
    if (alteracoesPendentes) {
        cout << "  * Há alterações que ainda não foram gravadas no arquivo." << endl;
    }
    desenharLinha(LARGURA_TELA, '-');
    cout << "  [1] Mostrar todos os telefones" << endl;
    cout << "  [2] Mostrar um trecho do cadastro" << endl;
    cout << "  [3] Buscar telefone" << endl;
    cout << "  [4] Inserir novo telefone" << endl;
    cout << "  [5] Alterar dados de um telefone" << endl;
    cout << "  [6] Remover telefone" << endl;
    cout << "  [7] Restaurar telefone removido" << endl;
    cout << "  [8] Estatísticas do cadastro" << endl;
    cout << "  [9] Gravar alterações no arquivo" << endl;
    cout << "  [0] Sair" << endl;
    desenharLinha(LARGURA_TELA, '-');
}

int main() {
    int quantidade, capacidade, proximoIdentificador, opcao;
    bool alteracoesPendentes = false;
    telefone *telefones = carregarArquivo(NOME_ARQUIVO, quantidade, capacidade, proximoIdentificador);
    pausar();
    do {
        exibirMenu(telefones, quantidade, capacidade, alteracoesPendentes);
        opcao = lerInteiro("Escolha uma opção: ", 0, 9, false, 0);
        switch (opcao) {
            case 1:
                mostrarTodos(telefones, quantidade);
                break;
            case 2:
                mostrarTrecho(telefones, quantidade);
                break;
            case 3:
                menuBusca(telefones, quantidade);
                break;
            case 4:
                telefones = inserirTelefone(telefones, quantidade, capacidade,
                                            proximoIdentificador, alteracoesPendentes);
                break;
            case 5:
                alterarTelefone(telefones, quantidade, alteracoesPendentes);
                break;
            case 6:
                removerTelefone(telefones, quantidade, alteracoesPendentes);
                break;
            case 7:
                restaurarTelefone(telefones, quantidade);
                break;
            case 8:
                mostrarEstatisticas(telefones, quantidade, capacidade, proximoIdentificador);
                break;
            case 9:
                gravarAlteracoes(telefones, quantidade, alteracoesPendentes);
                break;
            case 0:
                if (alteracoesPendentes
                    and lerConfirmacao("Há alterações não gravadas. Deseja gravá-las antes de sair? (S/N): ")) {
                    gravarAlteracoes(telefones, quantidade, alteracoesPendentes);
                }
                break;
        }
        if (opcao != 0) {
            pausar();
        }
    } while (opcao != 0);
    delete [] telefones;
    cout << endl << "Programa encerrado." << endl;
    return 0;
}
