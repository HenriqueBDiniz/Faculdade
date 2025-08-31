#include <stdio.h>
#include <locale.h>
int main(){
    setlocale (LC_ALL, "Portuguese_Brazil");

    char nome[50];

    printf("Digite seu nome: ");
    scanf("%49s", nome);

    printf("Olá %s!\n" , nome);    
    return 0;
}