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

    if (peso <= 18.5) {
        printf("Voce esta abaixo do peso");
    } else if(imc>=18.5 <24.99) {
        printf("Voce esta normal");
    } else if(imc>=25.0 <=29.99) {
        printf("Voce esta sobrepeso");
    } else if(imc>=30) {
        printf("Voce esta obeso");


        
    
    }


  

    return 0;
}