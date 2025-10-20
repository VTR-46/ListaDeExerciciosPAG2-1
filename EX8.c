#include <stdio.h>
#define MAX 10

int zerarMapa (char Mapa[MAX][MAX]);
void impMapa (char Mapa[MAX][MAX]);
void Pcontrole (char Mapa[MAX][MAX], int P1);

int main ()
{
    char Mapa[MAX][MAX];
    int P1;


    Pcontrole(Mapa, P1);

    getchar();
    getchar();
    return 0;
}

int zerarMapa (char Mapa[MAX][MAX])
{
    int i, k;
    for (i = 0; i < MAX; i++)
    {
        printf("\n");
        for (k = 0; k < MAX; k++)
        {
            Mapa[i][k] = '.';
            // printf("%c", Mapa[i][k]);
        }
        
    }
    
}
void Pcontrole (char Mapa[MAX][MAX], int P1)
{
    int i, k, ok;
    char robo = 'W', objetivo;
    int PLI = 0, PCO = 0;
    int PLIant = 0, PCOant = 0;
    int fim, obQuantidade;
    char obstaculo = 'E';
    int OBSLI, OBSCO;

    
    zerarMapa(Mapa);
    objetivo = 'X';

    Mapa[0][0] = robo;
    Mapa[9][9] = objetivo;


    impMapa(Mapa);

    printf("QUANTOS OBSTACULOS DESEJA INSERIR?\n");
    scanf("%i", &obQuantidade);

    for (i = 0; i < obQuantidade; i++)
    {
        printf("li: ");
        scanf("%i", &OBSLI);
        printf("co: ");
        scanf("%i", &OBSCO);

        Mapa[OBSLI][OBSCO] = obstaculo; 
        impMapa(Mapa);
    }
    

    printf("\n");
    printf("CONTROLES 8-CIMA 2-BAIXO 6-ESQUERDA 4-DIREITA\n");

    do
    {

        do
        {
            printf("DIGITE A DIREÇÃO QUE DESEJA IR\n");
            scanf("%i", &P1);
        
            {
                if (P1 == 8)
                {
                    PLI--;
                }else if (P1 == 2)
                {
                    PLI++;
                }else if (P1 == 6)
                {
                    PCO++;
                }else if (P1 == 4)
                {
                    PCO--;
                }
                ok = 1;
            }

            if (PLI < 0 || PLI > 9 || PCO < 0 || PCO > 9) 
            {
                printf("SAIU DOS LIMITES\n");
                fim = 1;

            }
            if (Mapa[PLI][PCO] == 'E')
            {
                printf("COLISÃO COM OBSTACULO1!!\n");
                fim = 1;
            }
            
        
        } while (ok != 1);

        
        Mapa[PLIant][PCOant] = '.';
        Mapa[PLI][PCO] = robo;


        impMapa(Mapa);

        printf("\n");

        
        PLIant = PLI;
        PCOant = PCO;

        if (Mapa[9][9] == robo)
        {
            printf("O ROBO CHEGOU AO DESTINO\n");
            fim = 1;
        }

    } while (fim != 1);
    printf("FIM DE JOGO");
    
}

void impMapa (char Mapa[MAX][MAX])
{
    int i, k;
    for (i = 0; i < MAX; i++)
    {
        printf("\n");
        for (k = 0; k < MAX; k++)
        {
            printf("%c", Mapa[i][k]);
        }
        
    }
}