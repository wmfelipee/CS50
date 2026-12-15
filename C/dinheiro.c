#include <stdio.h>

#define QUARTER 25
#define DEC 10
#define FIVE 5
#define ONE 1
#define FTOI 100 // float para int

int main()
{
    float troco;
    int qtd_quarter = 0, qtd_dec = 0, qtd_five = 0, qtd_one = 0;
    int total_moedas = 0;

    do
    {
        printf("Insira o valor do troco: \n");
        scanf("%f", &troco);

        if (troco <= 0)
            printf("Valor invalido! Tente novamente.\n");

    } while (troco <= 0);

    troco *= FTOI;

    while (troco >= QUARTER)
    {
        troco -= QUARTER;
        qtd_quarter++;
    }

    while (troco >= DEC)
    {
        troco -= DEC;
        qtd_dec++;
    }

    while (troco >= FIVE)
    {
        troco -= FIVE;
        qtd_five++;
    }

    while (troco >= ONE)
    {
        troco -= ONE;
        qtd_one++;
    }

    total_moedas = qtd_quarter + qtd_dec + qtd_five + qtd_one;

    printf("O total de moedas eh: %d\n\n", total_moedas);
    printf("Quantidades:\n25: %d\n10: %d\n5: %d\n1: %d\n", qtd_quarter, qtd_dec, qtd_five, qtd_one);

    return 0;
}