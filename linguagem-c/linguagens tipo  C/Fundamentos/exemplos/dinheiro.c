#include <stdio.h>

int main()
{
    //Entrada
    float valorSalario = 0;
    int tempo = 0;
    const float guardar25 = 0.25;
    const float juros = 0.068;

    printf("Qual o salario?");
    scanf("%f", &valorSalario);

    printf("Qual o tempo que deseja investir?\n");
    scanf("%i", &tempo);
    
    //Processamento
    float totalJurosPercentual = tempo * juros; // total de juros
    float salario25 = valorSalario * guardar25; // 25% do salario
    float totalDinheiro = tempo * salario25; // montante guardado
    float totalJurosValor = totalDinheiro * totalJurosPercentual;
    float totalComJuros = totalJurosValor + totalDinheiro;

    //saída
    printf("Total juros: %.2f \n", totalJurosPercentual);
    printf("Valor guardado sem juros R$ %.2f \n", totalDinheiro);
    printf("Meses: %i \n", tempo);
    printf("Valor  do juros do banco R$ %.2f \n", totalJurosValor);
    printf("Valor guardado com juros: %.2f", totalComJuros);

    return 0;

}
