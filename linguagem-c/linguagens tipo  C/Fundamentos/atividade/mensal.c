#include <stdio.h>

int main() {
    const float valorPorLitro = 0.05;
    const int qtdeLitrosMulta = 400;
    const int qtdeLitrosDesconto = 250;
    const float valorMulta = 150;
    const float valorDesconto = 50;
    const int periodo30 = 30;
    const int faixaEconomica = 250;
    const int faixaExcessiva = 400;
   
    int qtdePessoasResidencia = 0;
    float ValorTotalConta = 0;
    int qtdeLitrosConsumida = 0;
    int idade = 0;

    printf("Ola, vamos calcular sua conta de agua\n");
    printf("Para iniciar, quantas pessoas moram na sua residencia?");
    scanf("%i", &qtdePessoasResidencia);

    for (int i=0; i<qtdePessoasResidencia; i++){
        printf("Legal, agora qual a idade da pessoa %i: ", i);
        scanf("%i", &idade);

        if(idade <= 10){
            qtdeLitrosConsumida += 18;
        }else if (idade> 10 && idade <=18){
            qtdeLitrosConsumida += 30;
        }else if(idade > 18 && idade <= 25){
            qtdeLitrosConsumida += 42;
        }else if(idade > 25){
            qtdeLitrosConsumida += 24;
        }
    }

    ValorTotalConta = valorPorLitro * qtdeLitrosConsumida * periodo30;

    if(qtdeLitrosConsumida >= faixaExcessiva){
      printf("Faixa de consumo: Excessiva\n");
      printf("Total de pessoas na residencia: %i\n", qtdePessoasResidencia);
      printf("Quantidade de consumo em litros: %i\n", qtdeLitrosConsumida);
      printf("Valor da conta mensal: R$ %.2f\n", ValorTotalConta);
      printf("Multa aplicada: R$ %.2f\n", valorMulta);
    }else if (qtdeLitrosConsumida <= faixaEconomica){
      printf("Faixa de consumo: Economica\n");
      printf("Total de pessoas na residencia: %i\n", qtdePessoasResidencia);
      printf("Quantidade de consumo em litros: %i\n", qtdeLitrosConsumida);
      printf("Valor da conta mensal: R$ %.2f\n", ValorTotalConta);
      printf("Desconto na proxima conta: R$ %.2f\n", valorDesconto);
    }else{
      printf("Faixa de consumo: Normal\n");
      printf("Total de pessoas na residencia: %i\n", qtdePessoasResidencia);
      printf("Quantidade de consumo em litros: %i\n", qtdeLitrosConsumida);
      printf("Valor da conta mensal: R$ %.2f\n", ValorTotalConta);
    }
   

    return 0;
}


        








    