#include <stdio.h>
#include <locale.h>

int main() {

    setlocale(LC_ALL, "pt_BR.UTF-8");
    char grupoBrasil[4][50];
    int resultado[3][2];

    printf("--Vamos preencher o grupo do Brasil na Copa--");

    for (int i = 0; i < 3; i++)
    {
        printf(
            "\nPartida %i: %s x %s=",
            i + 1,
            grupoBrasil[0], grupoBrasil[i + 1]
        );

        scanf("%i x %i", &resultado[i][0], &resultado[i][1]);

        for (int j = 0; j < 3; j++)
        {
            printf(
                "\n%s %i x %i %s",
                grupoBrasil[0], resultado[j][0],
                resultado[j][1], grupoBrasil[j + 1]
            );
        }
    }

    return 0;
}