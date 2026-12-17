#include <stdio.h>

int main(void)
{
    int inicio, fim, ano;

    do
    {
        printf("Insira o valor inicio: \n");
        scanf("%d", &inicio);

        printf("Insira o valor fim: \n");
        scanf("%d", &fim);
    } while (inicio < 9 || inicio > fim);

    for (ano = 0; inicio < fim; ano++)
    {
        inicio += inicio / 3 - inicio / 4;
    }

    printf("Demorou %d ano(s) para chegar na populacao final!\n", ano);

    return 0;
}