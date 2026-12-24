#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define PALAVRA 30

int compute_score(char palavra[]);

int main()
{
    char p1[PALAVRA], p2[PALAVRA];
    int pontos1, pontos2;

    printf("----------\n\tSCRABBLE\n----------\n\n");

    printf("Insira a palavra!\n");

    printf("\nPlayer 1: ");
    fgets(p1, sizeof(p1), stdin);

    printf("\nPlayer 2: ");
    fgets(p2, sizeof(p2), stdin);

    pontos1 = compute_score(p1);
    pontos2 = compute_score(p2);

    if (pontos1 > pontos2)
    {
        printf("\nPlayer 1 wins!\n");
    }
    else if (pontos1 < pontos2)
    {
        printf("\nPlayer 2 wins!\n");
    }
    else
    {
        printf("\nIts a tie!\n");
    }
}

int compute_score(char palavra[])
{
    int i, score = 0;
    int pontos[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

    int tamanho = strlen(palavra);

    for (i = 0; i < tamanho; i++)
    {
        if (isupper(palavra[i]))
        {
            score += pontos[palavra[i] - 'A'];
        }
        else if (islower(palavra[i]))
        {
            score += pontos[palavra[i] - 'a'];
        }
    }

    return score;
}