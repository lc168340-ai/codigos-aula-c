#include <stdio.h>
#include <string.h>

int main() {
    char marmitas[10][50]; 
    int i = 0;
    char opcao;
    int total = 0;

    printf("=== BOT RESTAURANTE MARMITEX ===\n");

    do {
        printf("\nDigite o nome da marmita: ");
        getchar();
        fgets(marmitas[i], 50, stdin);

        marmitas[i][strcspn(marmitas[i], "\n")] = '\0';

        i++;
        total++;

        printf("Deseja adicionar outra marmita? (s/n): ");
        scanf(" %c", &opcao);

    } while ((opcao == 's' || opcao == 'S') && i < 10);

  
    printf("\n=== RESUMO DO PEDIDO ===\n");
    for (int j = 0; j < total; j++) {
        printf("%d - %s\n", j + 1, marmitas[j]);
    }

    printf("Total de marmitas: %d\n", total);

    printf("\nPedido finalizado! Obrigado!\n");

    return 0;
}