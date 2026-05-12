#include <stdio.h>

int main() {
    int i = 0;
    int res = 0;
    int tabuada = 0;
    printf ("Tabuada");

    printf("qual tabuada voce quer (de 0 a 10)?");
    scanf("%i", &tabuada);

    while (i <= 10) {
        res = i * tabuada;
        printf("\n%i X %i = %i", tabuada, i, res);
        i++;
    }

    i = 0;

while(tabuada ! = 0);



    return 0;
}