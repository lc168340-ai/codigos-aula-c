#include <stdio.h>

int main() {

float ValorPintarCabelo = 0;
float ValorProgressiva = 0;
float ValorBabyliss = 0;
float ValorCortarCabelo = 0;
float ValorHidratação = 0;
float ValorEscova = 0;
int opção = 0; // sim->1 nao->0

printf("Voce vai pintar o cabelo? 1->sim, 0->nao");
scanf("%i", &opção);

if(opção == 1) {
    printf("Qual o valor para pintar o cabelo?");
    scanf("%f", &ValorPintarCabelo);
}

printf("Voce vai cortar o cabelo? 1->sim, 0->nao");
scanf("%i", &opção);

if(opção == 1) {
    printf("Qual o valor para cortar o cabelo?");
    scanf("%f", &ValorCortarCabelo);
}

printf("Voce vai fazer hidratação? 1->sim, 0->nao");
scanf("%i", &opção);

if (opção == 1) {
    printf("Qual o valor da hidração?");
    scanf("%f", &ValorHidratação);
}

printf("Voce vai fazer escova? 1->sim, 0->nao");
scanf("%i", &opção);

if(opção == 1) {
    printf("Qual o valor da escova?");
    scanf("%f", &ValorEscova);
}

printf("Voce vai fazer progressiva? 1->sim, 0->nao");
scanf("%i", &opção);

if(opção == 1) {
    printf("Qual o valor da progressiva?");
    scanf("%f", &ValorProgressiva);
}

printf("Voce vai fazer babyliss? 1->sim, 0->nao");
scanf("%i", &opção);

if(opção == 1) {
    printf("Qual o valor do babyliss?");
    scanf("%f", &ValorBabyliss);
}

float total = ValorBabyliss + ValorCortarCabelo + ValorEscova + ValorHidratação + ValorPintarCabelo + ValorProgressiva;

if (total <= 150) {
        printf("Esta barato, R$ %.2f", total);
    }else if (total >= 150 && total <= 250) {
         printf("Esta razoavel, R$ %.2f", total);
    }else if  (total > 250) {
         printf("Esta caro, R$ %.2f", total);
    }

    printf("Voce vai pagar a vista ou parcelado? 1->parcelado 0->a vista");
    scanf("%i", &opcao);

    if(opção == 1) {
       // desconto de 5%
       float desconto = total * 0.05;
       float totalDesconto = total - desconto;
       printf("O total e R$")

    } else if (opcao == 0) {
       // parcelado 
       int qtdeParcelas = 0;
       printf("Quantas parcelas deseja fazer?");
       scanf("%i", &qtdeParcelas); 

    }




    