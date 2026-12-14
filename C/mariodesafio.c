#include <stdio.h>

int main()
{
    int altura, i, j; // Inicializa variaveis
    do
    {
        printf("Insira um altura inteiro positivo de 1 a 8: \n");
        scanf("%d", &altura);
    } while (altura < 1 || altura > 8); // Loop para manter a altura no intervalo de 1 a 8

    for (i = 1; i <= altura; i++) // Loop da linha
    {
        for (j = 0; j < altura - i; j++) // Loop da coluna de espacos vazios
        {
            printf(" ");
        }

        for (j = 0; j < i; j++) // Loop da coluna de #
        {
            printf("#");
        }

        printf(" ");

        for (j = 0; j < i; j++) // Loop da coluna de espacos vazios
        {
            printf("#");
        }

        for (j = 0; j < altura - i; j++) // Loop da coluna de #
        {
            printf(" ");
        }

        printf("\n");
    }

    return 0;
}