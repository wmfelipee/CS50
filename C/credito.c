#include <stdio.h>
#include <string.h>

#define ENTRADA 19
#define CARTAO 18
int main()
{
    char entrada[ENTRADA];
    int cartao[CARTAO], i, tamanho, soma, aux = 0;

    do
    {
        printf("Insira o numero do seu cartao: \n");
        fgets(entrada, sizeof(entrada), stdin); // Guarda o codigo do cartao como string, para poder pegar tudo de uma vez

        tamanho = strlen(entrada); // guarda o tamanho do codigo do cartao
        tamanho -= 1;              // remocao do \n no final da string
        soma = 0;

        for (i = 0; i < tamanho; i++)
        {
            cartao[i] = entrada[i] - '0'; // diminui 0 (48 na tabela ascii), para poder guardar os nros no vetor de int cartao
        }

        for (i = tamanho - 2; i >= 0; i -= 2)
        {
            aux = cartao[i] * 2;

            if (aux > 9) // se nro for maior que 9, diminui 9, que resulta na soma dos dois algarismos de um nro maior que 9
                aux -= 9;

            soma += aux;
        }

        for (i = tamanho - 1; i >= 0; i -= 2)
        {
            soma += cartao[i];
        }

        if (soma % 10 != 0)
            printf("Cartao invalido! Tente novamente. \n");

        else if (cartao[0] == 3 && (cartao[1] == 4 || cartao[1] == 7) && tamanho == 15)
            printf("Cartao American Express!\n");

        else if (cartao[0] == 4 && (tamanho == 13 || tamanho == 16))
            printf("Cartao Visa!\n");

        else if (cartao[0] == 5 && (cartao[1] == 1 || cartao[1] == 2 || cartao[1] == 3 || cartao[1] == 4 || cartao[1] == 5) && tamanho == 16)
            printf("Cartao Mastercard!\n");
        else
            printf("Cartao invalido!\n");

    } while (soma % 10 != 0);

    return 0;
}