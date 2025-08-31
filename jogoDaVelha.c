#include <stdio.h>  // Inclui a biblioteca padrão de entrada e saída
#include <locale.h> // Inclui a biblioteca para usar o setlocale 

#define TAM 3       // Define o tamanho do tabuleiro como 3x3

// Declaração do tabuleiro global como uma matriz 3x3 de caracteres
char tabuleiro[TAM][TAM];

// Função que inicializa o tabuleiro com espaços vazios
void inicializarTabuleiro() {
    for (int i = 0; i < TAM; i++) {          // Para cada linha
        for (int j = 0; j < TAM; j++) {      // Para cada coluna
            tabuleiro[i][j] = ' ';           // Preenche com espaço em branco
        }
    }
}

// Função para imprimir o tabuleiro na tela
void mostrarTabuleiro() {                       
    printf("\n");                             // Pula linha
    printf("  0   1   2\n");                  // mostra o número das colunas do tabuleiro                              
    for (int i = 0; i < TAM; i++) {           // Para cada linha
        printf("%d", i);                      // mostra o número das linhas 
        for (int j = 0; j < TAM; j++) {       // Para cada coluna
            printf(" %c ", tabuleiro[i][j]);  // Mostra o valor da casa (X, O ou espaço)
            if (j < TAM - 1) printf("|");     // Coloca separador vertical entre colunas
        }
        printf("\n");
        if (i < TAM - 1) printf(" ---|---|---\n"); // Coloca linha horizontal entre linhas
    }
    printf("\n");
}

// Função que verifica se o jogador atual venceu
int verificarVitoria(char jogador) {
    // Verifica todas as linhas
    for (int i = 0; i < TAM; i++)
        if (tabuleiro[i][0] == jogador && tabuleiro[i][1] == jogador && tabuleiro[i][2] == jogador)
            return 1;

    // Verifica todas as colunas
    for (int i = 0; i < TAM; i++)
        if (tabuleiro[0][i] == jogador && tabuleiro[1][i] == jogador && tabuleiro[2][i] == jogador)
            return 1;

    // Verifica diagonal principal
    if (tabuleiro[0][0] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][2] == jogador)
        return 1;

    // Verifica diagonal secundária
    if (tabuleiro[0][2] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][0] == jogador)
        return 1;

    return 0; // Não venceu
}

// Função que verifica se o jogo empatou (sem espaços vazios)
int verificarEmpate() {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            if (tabuleiro[i][j] == ' ')       // Se ainda há espaço vazio
                return 0;                     // Não é empate
        }
    }
    return 1; // Todas as casas estão preenchidas ? é empate
}

// Função principal (main) que controla o jogo
int main() {
    setlocale(LC_ALL, "Portuguese_Brazil"); // adiciona os acentos e Ç 

    char jogador = 'X';           // Jogador X começa primeiro
    char entrada [100];           // string para usar o comando fgets
    int linha, coluna;            // Variáveis para armazenar jogada

    inicializarTabuleiro();       // Preenche o tabuleiro com espaços

    while (1) {                   // Loop infinito (só termina com break)
        mostrarTabuleiro();      // Exibe o tabuleiro na tela
        printf("Jogador %c, digite linha (0-2) e coluna (0-2): ", jogador);
        
        fgets(entrada, sizeof(entrada), stdin); // função pra ler uma linha de codigo e armazena na string entrada, mais confiavel e evita o bug do scanf ao digitar letras 

       if (sscanf(entrada, "%d %d", &linha, &coluna) != 2) {    // analiza a string, entrada, e tira 2 valores inteiros para linha e coluna s
        printf("Opção inválida, digite apenas os números 0, 1 ,2"); // caso não leia 2 num int
            continue;   // repete a jogada atual
       }

        // Verifica se a jogada é válida, analiza se a a jogada é um número de 0 à 2  para as variáveis linhas e colunas
        if (linha >= 0 && linha < TAM && coluna >= 0 && coluna < TAM && tabuleiro[linha][coluna] == ' ') {       
            tabuleiro[linha][coluna] = jogador;  // Marca a jogada

            if (verificarVitoria(jogador)) {     // Checa se venceu
                mostrarTabuleiro();
                printf("Jogador %c venceu!\n", jogador);
                break;                            // Encerra o jogo
            }

            if (verificarEmpate()) {              // Checa se empatou
                mostrarTabuleiro();
                printf("Empate!\n");
                break;
            }

            // Troca o jogador (de X para O, ou de O para X)
            jogador = (jogador == 'X') ? 'O' : 'X';
        } else {
            // Jogada inválida (fora do tabuleiro ou já ocupada)
            printf("Jogada inválida. Tente novamente.\n");
        }
    }

    return 0; // Fim do programa
}