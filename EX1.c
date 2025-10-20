#include <stdio.h>
#define MAX 10
#define MAXP1 10

void controle (int vt_A[MAX], int vt_B[MAX], int vt_P[MAXP1]);

int main()
{
    int vt_A[MAX], vt_B[MAX], vt_P[MAXP1];
    controle(vt_A, vt_B, vt_P);
    
    getchar();
    getchar();
    return 0;
}

void controle (int vt_A[MAX], int vt_B[MAX], int vt_P[MAXP1])
{
    int i, k, j, l;
    int MAX_A, MAX_B;
    int nulo;
    nulo = 0;
    k = 1;
    j = 0, l = 0;

    printf("DIGITE OS NUMEROS DO VETOR PRINCIPAL\n");
    for (i = 0; i < MAXP1; i++)
    {
        printf("NUMERO %i\n", k);
        scanf("%i", &vt_P[i]);

        if (vt_P[i] > 0)
        {
            vt_A[j] = vt_P[i];
            j++;
        }else if (vt_P[i] < 0)
        {
            vt_B[l] = vt_P[i];
            l++;
        }else
        {
            nulo++;
        }
        
        k++;
    }

    MAX_A = j;
    MAX_B = l;
    
    printf("VETOR A:\n");
    for (i = 0; i < MAX_A; i++)
    {
        printf("%i\n", vt_A[i]);
    }

    printf("VETOR B:\n");
    for (i = 0; i < MAX_B; i++)
    {
        printf("%i\n", vt_B[i]);
    }
    printf("NULOS: %i", nulo);
    
}
