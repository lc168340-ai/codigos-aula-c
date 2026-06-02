#include <stdio.h>
#include <locale.h>


void calculadoraTeste(int calcular, float numero1, float numero2){
    if(calcular == 1)
    printf("%.2f", numero1 + numero2);
   
    else if(calcular ==2)
    printf("%.2f", numero1 - numero2);

    else if(calcular ==3)
    printf("%.2f", numero1 * numero2);

    else if(calcular ==4)
    printf("%.2f", numero1 / numero2);


}

int main(){

   setlocale(LC_ALL, "pt_BR.UTF-8");


    int calculo;
    float n1 = 0;
    float n2 = 0;
   
    printf("1soma, 2subtração, 3multiplicação, 4divisâo: ");
    scanf("%d", &calculo);

    printf("Qual o primeiro número");
    scanf("%f", &n1);

    printf("Qual o segundo número");
    scanf("%f", &n2);

     calculadoraTeste(calculo, n1, n2);

     return 0;

}
