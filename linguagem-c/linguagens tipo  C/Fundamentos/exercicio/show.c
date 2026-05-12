#include <stdio.h>
#include <stdbool.h>

int main () {
    bool comprouIngressoAntes = false;
    bool comprouIngressoNaHora = false;
    int comprou = 0;

    printf("Comprou o ingresso antes? 0->nao, 1->sim");
    scanf("%d", &comprouIngressoAntes);

    printf("Comprou o ingresso antes? 0->nao, 1->sim");
    scanf("%d", &comprouIngressoNaHora);



    if (comprouIngressoAntes || comprouIngressoNaHora) {
        printf("Vai assistir o show !!!");
    }else{
        printf("Nao vai assistir o show");
    }

    return 0; 
}