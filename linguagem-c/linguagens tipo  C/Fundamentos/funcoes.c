#include <stdio.h>
#include <locale.h>

void ola() {
    printf("Seja bem-vindo!");

}
void calcularMedia(float n1, float n2) {
    flaot media = n1 + n2 / 2;
    printf("\n A média é: %.2f", media);
}

int main() {
    //setlocale(LC_ALL, "pt_BR.UTF-8");
    setlocale(LC_ALL, "Portuguesa");

    ola(); // Executando a função;


    printf("\n Qual a priemira nota?");
    scanf("%f", &n2);

    printf("\n Qual a segunda nota?");
    scanf("%f", &n2);

    calcularMedia(n1, n2);
    
    

    calcularMedia(4.5, 8.9);



return 0;
}