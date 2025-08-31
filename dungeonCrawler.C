#include <stdio.h>
#include <locale.h>
#include <stdlib.h>         //permite gerar a função rand() para números aleatários
#include <time.h>           //permite gerar um número aleatário diferente a cada vez

//struct para o jogador
typedef struct {
    int vidaAtual;
    int vidaTotal; 
    int pocao; 
    int dano;
} player;

//struct para inimigos 
typedef struct{
    int vidaAtual;
    int vidaTotal;
    int dano;
} enemys;

int main(){
    setlocale (LC_ALL , "Portuguese_Brazil"); // caracteres especias 
    srand(time(NULL));      //gerador de números aleatários

    int dado = (rand()% 6 ) + 1;
    printf("Você rodou o dado %d\n" , dado);

    return 0;
}