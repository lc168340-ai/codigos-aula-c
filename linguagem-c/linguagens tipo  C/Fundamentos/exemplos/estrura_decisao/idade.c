#include <stdio.h>

int main() {
int idade = 0;

printf("Qual sua idade?");
scanf("%i", &idade);

if(idade >= 18) {
  printf("Voce é maior de idade, pode trabalhar");
  } else {
  printf("Voce é menor de idade, aproveite");
  }

    return 0;
}