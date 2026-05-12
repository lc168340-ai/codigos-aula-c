#include <stdio.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "pt_BR.UTF-8");

    int qtdePessoas = 0;
    float totalFesta =0;
    float totalPessoas = 0;
    char comes[5][30] = {
        "coxinha", "bolinha de queijo", "esfirra", "croquete", "hamburguinho"
    };
    float valorComes[5] = {
        99.90, 82.99, 85.99, 78.99, 107.99
    };
    char bebes[5][30] = {
        "coca cola", "jaboti", "guarana", "suco de laranja", "suco de uva"
    };
    float valorBebes[5] = {
        8.99, 9.99, 12.99, 8.99, 9.99
    };

    printf("\nVamos calcular o valor da Confraternização");

    printf("\nQuantas pessoas vão participar? ");
    scanf("%i", &qtdePessoas);

    printf("\nEscolha os salgados");
    int opcao = 0;
    int qtde = 0;
    for(int i=0; i < 5; i++){

        printf("\nVai querer %s? (1->sim, 0->nao)", comes[i]);
        scanf("%i", &opcao);

        if(opcao == 1){
            printf("Quantos centos de %s? ", comes[i]);
            scanf("%i", qtde);
            totalFesta += qtde * valorComes[i];
        }

    }

    printf("\nAgora esscolha os bebes");
    for(int)
   
   
   
   
   
   
    printf("\nTotal da Festa R$ %.2f", totalFesta);
    printf("\nTotal por Pessoa R$ %.2f", totalFesta / qtdePessoas);

    printf("\nQtde salgados por pessoa %i", (qtdeCentos * 100) / qtdePessoas);
    printf("\nQtde litros por pessoa %.3f", (float) qtdeLitros / qtdePessoas);






    return 0;
}
