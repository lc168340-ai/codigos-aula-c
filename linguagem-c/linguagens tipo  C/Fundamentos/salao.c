#include <stdio.h>

int main(){
    float valorCorte = 0;
    float valorHidratacao = 0;
    float valorEscova = 0;

    printf("Qual o valor do corte?");
    scanf("%f", &valorCorte);

    printf("Qual o valor da hidratacao?");
    scanf("%f", &valorHidratacao);

    printf("Qual o valor da escova?");
    scanf("%f", &valorEscova);

    float total = valorCorte + valorHidratacao + valorEscova;

     if (total < 185) {
        printf("O valor ficou barato R$ %.2f", total);
    }else if (total >= 185 && total <= 260) {
         printf("O valor ficou razoavel R$ %.2f", total);
    }else if  (total >  260){
         printf("O valor ficou caro R$ %.2f", total);
    }



    return 0;
}