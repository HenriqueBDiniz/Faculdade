#include <stdio.h>
#include <math.h>
#include <locale.h>
#include <conio.h>

int main(){
    setlocale(LC_ALL, "Portuguese_Brazil");

    int numMin = 1 , numMax, palpite;
    char resposta;

    printf("====Pesquisa Binária=====\n");
    printf("Pense em uma lista de números inteiros \ne escolha um número maior que 1,\ne menor que o maior número da lista,\nque eu vou advinha-lo!\n");
    printf("Escolha o maior número da lista :\n");
    scanf("%d" , &numMax);
    if (numMax <= 0){
        printf("Número invalido! \nescolha um número maior que 0.");
        return 1;
    }

    printf("Vou demorar no máximo %.0f vezes para acerta-lo!\n" , log2(numMax));
    
    do{
        palpite = (numMin + numMax) / 2;
        printf("O número que pensou é %d responda Sim(s), Maior(+), Menor(-):\n" , palpite);
        scanf(" %c" , &resposta);
        
        switch (resposta){
        case 's':
        case 'S':
            printf("Acertei! Seu número é %d!" , palpite);
            return 0;

        case '+':
            numMin = palpite + 1 ; 
            break;

        case '-':
            numMax = palpite - 1;
            break;
        default:
            printf("resposta invalida use apenas s/+/-!\n");
            break;
        }       
    } while (numMin <= numMax);
    
    return 0;
}
/*
do{
    palpite = (numMin + numMax) / 2;
    printf("O número que pensou é %d Responda sim ou não(s/n)\n" , palpite);
    scanf(" %c" , &resposta);

if(resposta == 'n' || resposta == 'N'){
    printf("O número que estáa pensnado é more ou less(m/l)?\n");
    scanf(" %c" , &resposta);
    } else if(resposta == 'M' || resposta == 'm'){
        numMin = resposta + 1;
    } else if(resposta == 'L' || resposta == 'l'){
        numMax = resposta - 1;
    }else if( resposta == 's' || resposta == 'S'){
        printf("Acertei!\n");
        return 0;
    }

} while (numMin <= numMax);
*/