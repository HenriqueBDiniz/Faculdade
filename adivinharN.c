#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese_Brazil");
    int baixo = 1, alto = 100, palpite;
    char resposta;

    printf("=== Pesquisa Binária Humana ===\n");
    printf("Pense em um número entre 1 e 100, e eu vou tentar adivinhar!\n");

    do {
        palpite = (baixo + alto) / 2;  // Adivinha o número no meio do intervalo
        printf("O número que você está pensando é %d? (Responda 's' para sim, 'm' para maior, 'l' para menor): ", palpite);
        scanf(" %c", &resposta);  // O espaço antes de %c é para consumir qualquer caractere de nova linha restante

        if (resposta == 's') {
            printf("Eu acertei! O número é %d.\n", palpite);
            break;
        } else if (resposta == 'm') {
            baixo = palpite + 1;  // Ajusta o intervalo para maior
        } else if (resposta == 'l') {
            alto = palpite - 1;  // Ajusta o intervalo para menor
        } else {
            printf("Resposta inválida. Por favor, use 's', 'm' ou 'l'.\n");
        }

    } while (baixo <= alto);  // Continua enquanto houver intervalo

    return 0;
}