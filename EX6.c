#include <stdio.h>
#define MAX 5

void calc (int vt_A[MAX], int vt_B[MAX], int mt_P[MAX][MAX]);
void scanNumeros (int vt_A[MAX], int vt_B[MAX]);
void imp (int vt_A[MAX], int vt_B[MAX], int mt_P[MAX][MAX]);

int main()
{
    int vt_A[MAX], vt_B[MAX];
    int mt_P[MAX][MAX];

    calc(vt_A, vt_B, mt_P);


    getchar();
    getchar();
    return 0;
}

void calc (int vt_A[MAX], int vt_B[MAX], int mt_P[MAX][MAX])
{
    int i, k, j;
    scanNumeros(vt_A, vt_B);  

    for (i = 0; i < MAX; i++)
    {
        for (k = 0; k < MAX; k++)
        {
            mt_P[i][k] = (vt_A[i] * vt_B[k]);
        }
    }
    
    imp(vt_A, vt_B, mt_P);
    
}

void scanNumeros (int vt_A[MAX], int vt_B[MAX])
{
    int i, k;
    k = 1;
    printf("DIGITE OS NUMEROS DO VETOR A\n");
    for (i = 0; i < MAX; i++)
    {
        printf("NUMERO %i\n", k);
        scanf("%i", &vt_A[i]); 
        k++;
    }

        k = 1;
    printf("DIGITE OS NUMEROS DO VETOR B\n");
    for (i = 0; i < MAX; i++)
    {
        printf("NUMERO %i\n", k);
        scanf("%i", &vt_B[i]); 
        k++;
    }
    
}

void imp (int vt_A[MAX], int vt_B[MAX], int mt_P[MAX][MAX])
{
    int i, k;

    for (i = 0; i < MAX; i++)
    {
        printf("\n");
        for (k = 0; k < MAX; k++)
        {
            printf(" %i ", mt_P[i][k]);
        }
    }
    
}