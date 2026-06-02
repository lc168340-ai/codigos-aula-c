#include <stdio.h>

void exibirTabuada(int número, int inicio, int fim) {

    for (int i = inicio; i <= fim; i++) {
        int resultado = número * i;
        printf("%d x %d = %d\n", número, i, resultado);
    }
}

int main() {
   
    exibirTabuada(2, 8, 12);
   
    return 0;
}
