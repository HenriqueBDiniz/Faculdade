#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

#define TAM 3

char tabuleiro[TAM][TAM];

void inicializarTabuleiro() {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = ' ';
        }
    }
}

void mostrarTabuleiro() {
    printf("\n");
    printf("  0   1   2\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d", i);
        for (int j = 0; j < TAM; j++) {
            printf(" %c ", tabuleiro[i][j]);
            if (j < TAM - 1) printf("|");
        }
        printf("\n");
        if (i < TAM - 1) printf(" ---|---|---\n");
    }
    printf("\n");
}

int verificarVitoria(char jogador) {
    for (int i = 0; i < TAM; i++) {
        if (tabuleiro[i][0] == jogador && tabuleiro[i][1] == jogador && tabuleiro[i][2] == jogador)
            return 1;
    }

    for (int i = 0; i < TAM; i++) {
        if (tabuleiro[0][i] == jogador && tabuleiro[1][i] == jogador && tabuleiro[2][i] == jogador)
            return 1;
    }

    if (tabuleiro[0][0] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][2] == jogador)
        return 1;

    if (tabuleiro[0][2] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][0] == jogador)
        return 1;

    return 0;
}

int verificarEmpate() {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            if (tabuleiro[i][j] == ' ')
                return 0;
        }
    }
    return 1;
}

// ?? Função pra ler um número com segurança
int lerNumero(const char* msg) {
    char buffer[100];
    int numero;
    while (1) {
        printf("%s", msg);
        fgets(buffer, sizeof(buffer), stdin);

        // Verifica se conseguiu ler um número
        if (sscanf(buffer, "%d", &numero) == 1) {
            return numero;
        } else {
            printf("Dameee~! Digite um número válido, ok? (´?? ? ??`)\n");
        }
    }
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    char jogador = 'X';
    int linha, coluna;

    inicializarTabuleiro();

    while (1) {
        mostrarTabuleiro();
        // ? Usa a função kawaii pra ler os números!
        linha = lerNumero("Digite a LINHA (0-2): ");
        coluna = lerNumero("Digite a COLUNA (0-2): ");

        if (linha < 0 || linha >= TAM || coluna < 0 || coluna >= TAM) {
            printf("Posição fora do tabuleiro, nyan~! Escolha certinho, por favor! (???)\n");
            continue;
        }

        if (tabuleiro[linha][coluna] != ' ') {
            printf("Essa posição já está ocupada, nya~! Tente outra, onegai!\n");
            continue;
        }

        tabuleiro[linha][coluna] = jogador;

        if (verificarVitoria(jogador)) {
            mostrarTabuleiro();
            printf("Yattaaa~!! Jogador %c venceu, sugoii~!! (???)\n", jogador);
            break;
        }

        if (verificarEmpate()) {
            mostrarTabuleiro();
            printf("Empate... Ninguém venceu dessa vez... (???????)\n");
            break;
        }

        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    return 0;
}
