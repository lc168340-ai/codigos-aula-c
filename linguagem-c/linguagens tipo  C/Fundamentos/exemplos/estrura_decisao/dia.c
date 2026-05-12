#include <stdio.h>

int main() {
    int dia = 0;

    printf("Qual dia da semana? (dom->0, sab->6): ");
    scanf("%i", &dia);

    if (dia == 0) {
        printf("Domingo so alegria, de boa na lagoa");
    } else if (dia == 1) {
        printf("Segundona, bora trabalhar");
    } else if (dia == 2) {
        printf("Terca, vamos pra cima");
    } else if (dia == 3) {
        printf("Quarta, esta acabando");
    } else if (dia == 4) {
        printf("Quinta, vamos la");
    } else if (dia == 5) {
        printf("Sexta ultimo dia");
    } else if (dia == 6) {
        printf("Sabado so alegria");
    } else {
        printf("Dia nao encontrado");
    
        return 0;
}
