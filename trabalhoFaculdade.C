#include <stdio.h>
#include <locale.h>                         //Liberar caracteres especiais

int main() {
    setlocale(LC_ALL, "Portuguese_Brazil"); //

    int user;
    int day;
    int time;
    //Apresentação e Seleção de Horário
    printf("=====Bem vindo=====\n");
    printf("Quem está acessando?\n");
    printf("1 - Administrador\n");
    printf("2 - Funcionário\n");
    printf("3 - Visitante\n");
    printf("Digite o número correspondente: ");
    scanf("%d" , &user);

    if (user < 1 || user > 3) {             //exclusão de opções menores que 1 e maiores que 3
            printf("Usuário Invalido!");
            return 1;
        //Apresentações personalizadas pra cada usuário
        }else if (user == 1){
            printf("Bem vindo administrador!\n");        
        }else if(user == 2){
            printf("Bem vindo Funcionário!\n");
        }else if(user == 3){
            printf("Bem vindo visistante!\n");

}    
    //Seleção de dias
    printf("Em qual dia Estará Acessando:\n");
    printf("1 - Segunda\n");
    printf("2 - Terça\n");
    printf("3 - Quarta\n");
    printf("4 - Quinta\n");
    printf("5 - Sexta\n");
    printf("6 - Sábado\n");
    printf("7 - Domingo\n");
    printf("Digite o número correspondente: ");
    scanf("%d" , &day);
    if (day < 1 || day > 7){        //exclusão de números fora de 1 entre 7
        printf("Dia inválido\n");
        return 1;
    }

    // exclusão de dias para funcionários e visitantes, adm não precisa de filtro pra dias

    if(user == 2 && day >= 6){      //dias maiores e iguais a 6 não excluidos para funcionários
        printf("Acesso negado! 4 4 ");
        return 1;
    }else if (user == 3 && day <= 5){ //dias menores e iguais a 5 são excluidos para visitantes
        printf("Acesso Negado!");
        return 1;
    }
    //Seleção de Horários
    printf("Qual horário está acessando?\n");
    printf("1 - Manhã\n");
    printf("2 - Tarde\n");
    printf("3 - Noite\n");
    printf("Digite o número correspondente:\n");
    scanf("%d", &time);
    if(time < 1 || time > 3){           //exclusão de opções menores que 1 e maiores que 3  
        printf("Horário invalido!");
        return 1;
    }

    //Filtro de Horários para Usuários

    //Filtro do Administrador
    if(user == 1 && time <= 2){        //Se o horáio for igual ou menor que 2 
        printf("Acesso liberado!\n");  //Essa será a mensagem 
        }
    else if(user == 1 && time == 3){                      //Se for diferente, no caso 3 a única possível 
            printf("Acesso liberado, porém limitado!\n"); //Essa será a mensagem exibida
    }
    //Filtro dos Funcionários
    else if (user == 2 && time <= 2){
        printf("Acesso liberado!\n");
    }
    else if (user == 2 && time == 3){
        printf("Acesso negado!");
        return 1;
    }
    //Filtro dos visitantes
    if (user == 3 && time == 2){
        printf("Acesso autorizado!\n");
    }
    else if (user == 3 & time != 2){
        printf("Acesso negado!\n");
        return 1;
    }

    return 0;
}