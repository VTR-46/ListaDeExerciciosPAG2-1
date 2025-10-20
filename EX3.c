#include <stdio.h>
#define MAX 5

void CALC();

int main()
{
    int VetorA[5];
    CALC(VetorA);

    getchar();
    getchar();
    return 0;
}

void CALC()
{
    int MatrizA[MAX][MAX] = {50, 57, 89, 34, 76, 5, 23, 48, 91, 60, 11, 37, 8, 72, 44, 53, 29, 66, 15, 83, 27, 94, 6, 38, 47};
    int VetorA[MAX];
    int i, k, j, soma;

    soma = 0;
    j = 0;
    for (i = 0; i < MAX; i++)
    {
        soma = 0;
        for (k = 0; k < MAX; k++)
        {
            soma = soma + MatrizA[i][k];
        }
        
        VetorA[j] = soma;
        j++;
    }
    
    k = 1;
    for (i = 0; i < MAX; i++)
    {
        printf("V%i = %i\n", k, VetorA[i]);
        k++;
    }
}