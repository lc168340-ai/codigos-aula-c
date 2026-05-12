#include <stdio.h>

int main() {
    // declaração de variáveis
    // Entrada
    float peso=52;
    float altura=1.60;

    prinf("Ola vamos calcular o imc\n");
   
    //Processando
    float imc = peso / (altura * altura);

    //Saída
    printf ("O seu imc e %f!", imc);

    return 0;
}
