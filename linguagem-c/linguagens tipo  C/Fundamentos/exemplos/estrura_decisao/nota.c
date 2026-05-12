#include <stdio.h>

int main() {
int nota1 = 0;
int nota2 = 0;

   printf("Qual sua primeira nota?");
scanf("%i", &nota1);
printf("Qual sua segunda nota?");
scanf("%i", &nota2);

int notafinal = (nota1 + nota2) / 2;


if(notafinal> 6.9) {
printf("Voce esta aprovado");
  } else {
  printf("Voce esta reprovado");
  }
   
  return 0;

}