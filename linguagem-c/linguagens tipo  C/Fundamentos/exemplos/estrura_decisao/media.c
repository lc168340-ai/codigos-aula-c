#include <stdio.h>

int main() {
   float nota = 0;
   float faltas = 0;
   int ead = 0;

   printf("Qual a nota final do aluno? ");
   scanf("%f", &nota);

   printf("Quantas faltas o aluno teve? ");
   scanf("%f", &faltas);

   printf("Qual a porcentagem do EAD que foi feita?");
   scanf("%f", &ead);

   if (nota >= 50 && faltas <= 25 && ead == 100) {
       printf("Esta aprovado, ufa passei");
   } else {  
       printf("Esta reprovado, ai ai ai lascou");
   }

   return 0;
}