#include <stdio.h>

int main(){
    // declaração de variáveis
    //Entrada
    float peso = 0;
    float altura = 0;

    printf("Qual seu peso?");
scanf("%f", &peso);

printf("Qual sua altura?");
scanf("%f", &altura);

    //Processamento
    int imc = peso / (altura * altura);

    //Saída
    printf("O imc e %d", imc);

    return 0;
}