#include <stdio.h>
#include <conio.h>
#include <ctype.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese_Brazil");

    char respostaFinal;
    do {
        int numMin = 1, numMax, palpite;
        int tentativa = 0;
        char resposta;

        printf("=====================\n Advinhação Numérica\n=====================\n");
        getch();
        printf("Pense em uma lista de números inteiros (>1)...\n");
        getch();
        printf("Escolha o maior número da lista:\n");
        scanf("%d", &numMax);
        while (getchar() != '\n'); // limpa buffer

        if (numMax <= 1) {
            printf("Número inválido! Escolha maior que 1.\n");
            return 0;
        }

        system("cls");
        printf("Vou adivinhar entre 1 e %d, em até %.0f tentativas!\n",
               numMax, log2(numMax));
        getch();
        system("cls");

        // Loop interno: adivinha até acertar ou intervalo acabar
        do {
            palpite = (numMin + numMax) / 2;
            tentativa++;
            printf("Tentativa %d: %d?\n", tentativa, palpite);
            printf("[Y] Sim   [M] Maior   [L] Menor\n");
            resposta = tolower(getch());
            system("cls");

            if (resposta == 'y') {
                printf("Acertei! Seu número era %d! Demorei %d tentativas.\n",
                       palpite, tentativa);
                getch();
                break; // sai do loop interno
            } else if (resposta == 'm') {
                numMin = palpite + 1;
            } else if (resposta == 'l') {
                numMax = palpite - 1;
            } else {
                tentativa--;
                printf("Resposta inválida! Use Y, M ou L.\n");
                getch();
            }
        } while (resposta != 'y' && numMin <= numMax);

        if (resposta != 'y') {
            printf("Não consegui adivinhar o seu número...\n");
            getch();
        }

        printf("Gostaria de jogar novamente? [Y] Sim / [N] Não\n");
        respostaFinal = tolower(getch());
        system("cls");
    } while (respostaFinal == 'y');

    printf("Obrigado por jogar!\n");
    getch();
    printf("Programa feito por: Henrique dos Santos Borges Diniz\n");
    return 0;
}