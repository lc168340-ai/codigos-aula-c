#include <stdio.h>

int main(){
    int tabuada = 0;
   
    printf("qual tabuada voce quer (de 0 a 10)?");
    scanf("%i", &tabuada);

      printf("\nTabuada do %d:\n", tabuada);

       for(int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", tabuada, i, tabuada * i);
    }

    return 0;
}
