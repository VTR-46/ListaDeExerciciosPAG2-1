#include <stdio.h>

int calc(int soma);

int main()
{
    int soma;
    soma = calc(soma);
    printf("%i", soma);

    getchar();
    getchar();
    return 0;
}

int calc(int soma)
{
    int Matriz[3][3] = {3, 3, 77, 84, 85, 17, 4, 85, 400};
    int i, k;
    soma = 0;

    for (i = 0; i < 3; i++)
    {
        for (k = 0; k < 3; k++)
        {
            if (i == k)
            {
                soma = soma + Matriz[i][k];
            }
            
        }
        
    }
    return soma;
}