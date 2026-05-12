#include <stdio.h>

int main()
{
    // Entrada
    float valorCarro = 0;
    int qtdeParcelas = 0;
    const float entrada30 = 0.30;

    printf("Qual valor do carro?");
    scanf("%f", &valorCarro);

    printf("Quantas parcelas deseja pagar?");
    scanf("%i", &qtdeParcelas);

    // Processamento
    float valorEntrada = valorCarro * entrada30;
    float valorPagar = valorCarro - valorEntrada;
    float valorParcelas = valorPagar / qtdeParcelas;

    // Saída
    printf("O valor da Parcela: %.2f", valorParcelas);
    printf("O valor da entrada sera : %.2f", valorEntrada);
}
