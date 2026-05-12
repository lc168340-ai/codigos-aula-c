#include <stdio.h>
int main () {
    printf("Vamos calcular as notas do aluno");
    int qtdeNotas = 0;
    float nota = 0;
    float totalNotas = 0;
    float mediaFinal = 0;

    printf ("Quantas notas deseja calcular?");
    scanf("%i", &qtdeNotas);

    for (int i=0; i < qtdeNotas; i++) {
      printf ("Qual a notas do aluno");
      scanf("%f", &nota);

      totalNotas = totalNotas + nota;
    }
    
    mediaFinal = totalNotas / qtdeNotas;

    printf("A medida final é %.2f", mediaFinal);

    if (mediaFinal >= 6) {
        printf("\n Reprovado");
    }
    return 0;
}