#include <stdio.h>

int main() {
      
    int tipo = 0;
    int opcao = 0;
    int meses = 0;
    int juros = 0;
    float valor = 0;
    float rendaMensal = 0;
    float taxaVeiculos = 0.15;
    float taxaImoveis = 0.05;
    float entrada = 0;

    printf("\n1- Veiculo\n");
    printf("\n2- Imoveis\n");
    printf("\nQual destes você deseja: ");
    scanf("%i",&tipo);

    printf("\nQual o valor que voce selecionou?");
    scanf("%f", &valor);

    printf("\nQual a sua renda mensal?");
    scanf("%f", &rendaMensal);

    //veiculo
    if(tipo == 1){
        printf("\n1-Caminhao");
        printf("\n2-Carros");
        printf("\n3-Motos");
        printf("Qual voce quer: ");
        scanf("%i", &opcao);

        printf("\nEm quantos meses pretende financiar: ");
         scanf("%i", &meses);

        if(opcao == 1){
            if(meses<100||meses>200){
                printf("\nPrazo invalido para caminhao");
            }

        }else if(opcao == 2){
            if(meses<6||meses>48){
                printf("\nPrazo invalido para carros");
            }
        }else if(opcao == 3){
            if(meses<3||meses>24){
                printf("\nPrazo invalido para moto");
            }
        }
    
    //veiculo
    if(tipo == 2){
        printf("\n1-Casas");
        printf("\n2-Apartamentos");
        printf("Qual voce quer: ");
        scanf("%i", &opcao);

        printf("\nEm quantos meses pretende financiar: ");
         scanf("%i", &meses);

         
        if(opcao == 1){
            if(meses<150||meses>360){
                printf("\nPrazo invalido para casa");
            }
        }
    }    

         }else if(opcao == 2){
            if(meses<160||meses>300){
                printf("\nPrazo invalido para apartamento");

            }
        }
    

float total = valor + (valor + juros + meses);     
float parcela = total / meses;

printf("\nValor da parcela: R$%.2f", parcela);

if (parcela <= rendaMensal * 0.30){
    printf("\nFinanciamento aprovado!");
}else{
    printf("\nFinanciamento reprovado!");

}
printf ("\nDesenvolvido por Larissa\n")

return 0;
}