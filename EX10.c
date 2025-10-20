#include <stdio.h>
#define LI 4
#define CO 5

void controle (char Tab[LI][CO]);
void zeraBarra (char Tab[LI][CO]);
void impBarra (char Tab[LI][CO]);
int verificaPonto (char Tab[LI][CO], int ok, int P1_LI, int P1_CO, int P2_LI, int P2_CO);
int verificaGanhador1 (int P1_LI, int P1_CO, int fim);
int verificaGanhador2 (int P2_LI, int P2_CO, int fim);
int Tnt (int novamnte);

int main()
{
    char Tab[LI][CO];

    controle(Tab);


    getchar();
    getchar();
    return 0;
}
void controle (char Tab[LI][CO])
{
    int P1_LI, P1_CO;
    int P1_LIpst, P1_COpst;
    int P2_LI, P2_CO;
    int P2_LIpst, P2_COpst;
    int i, k, ok, fim, novamente;
  
    do
    {
        ok = 0, fim = 0, novamente = 0;
        zeraBarra(Tab);
        impBarra(Tab);
        
        do
        {
            do
            {
                printf("\nP1 DIGITE AS CORDENADAS DO BLOCO DESEJADO\n");
                printf("LI: ");
                scanf("%i", &P1_LI);
                printf("CO: ");
                scanf("%i", &P1_CO);

                ok = verificaPonto(Tab, P1_LI, P1_CO, ok, P2_LI, P2_CO);

            } while (ok != 1);

            fim = verificaGanhador1(P1_LI, P1_CO, fim);

            Tab[P1_LI][P1_CO] = 'X';
            P1_LIpst = P1_LI + 1;
            P1_COpst = 0;

            for (i = P1_LIpst; i < LI; i++)
            {
                for (k = P1_COpst; k < CO; k++)
                {
                    Tab[i][k] = '.';
                }
                
            }

            P1_COpst = P1_CO + 1;

            for (i = 0; i < LI; i++)
            {
                for (k = P1_COpst; k < CO; k++)
                {
                    Tab[i][k] = '.';
                }
                
            } 

            impBarra(Tab);

            if (fim == 0)
            {
                do
                {
                    printf("\nP2 DIGITE AS CORDENADAS DO BLOCO DESEJADO\n");
                    printf("LI: ");
                    scanf("%i", &P2_LI);
                    printf("CO: ");
                    scanf("%i", &P2_CO);

                    ok = verificaPonto(Tab, P1_LI, P1_CO, ok, P2_LI, P2_CO);

                } while (ok != 1);

                Tab[P2_LI][P2_CO] = 'O';
                P2_LIpst = P2_LI + 1;
                P2_COpst = 0;

                for (i = P2_LIpst; i < LI; i++)
                {
                    for (k = P2_COpst; k < CO; k++)
                    {
                        Tab[i][k] = '.';
                    }
                    
                }

                P2_COpst = P2_CO + 1;

                for (i = 0; i < LI; i++)
                {
                    for (k = P2_COpst; k < CO; k++)
                    {
                        Tab[i][k] = '.';
                    }
                    
                }
                fim = verificaGanhador2(P2_LI, P2_CO, fim);
                impBarra(Tab);
            }

        } while (fim != 1);

        printf("DESEJA JOGAR NOVAMENTE? [0]- SIM [1]-NAO\n");
        scanf("%i", &novamente);
        novamente = Tnt(novamente);

    } while (novamente != 1);

}

void impBarra (char Tab[LI][CO])
{
    int i, k;


    for (i = 0; i < LI; i++)
    {
        printf("\n");
        for (k = 0; k < CO; k++)
        {
            printf("%c", Tab[i][k]);
        }
        
    }
    
}
void zeraBarra (char Tab[LI][CO])
{
    int i, k;

    for (i = 0; i < LI; i++)
    {
        for (k = 0; k < CO; k++)
        {
            Tab[i][k] = 'E';
            // printf("%c", Tab[i][k]);
        }
        
    }
    
}
int verificaPonto (char Tab[LI][CO], int ok, int P1_LI, int P1_CO, int P2_LI, int P2_CO)
{
    if ((Tab[P1_LI][P1_CO] == '.' || Tab[P1_LI][P1_CO] == 'O' || P1_LI > LI || P1_CO > CO || P1_LI < 0 || P1_CO < 0) || (Tab[P2_LI][P2_CO] == '.' || Tab[P2_LI][P2_CO] == 'X' || P2_LI > LI || P2_CO > CO || P2_LI < 0 || P2_CO < 0))
    {
        printf("PONTO INVALIDO!!!\n");
        return ok = 0;
    }else
    {
        return ok = 1;
    }     
}
int verificaGanhador1 (int P1_LI, int P1_CO, int fim)
{
    if ((P1_LI && P1_CO) == 0)
    {
        printf("JOGADOR P2 VENCEU!!!\n");
        return fim = 1;
    }else
    {
        return fim = 0;
    }
    

}
int verificaGanhador2 (int P2_LI, int P2_CO, int fim)
{
        if ((P2_LI && P2_CO) == 0)
    {
        printf("JOGADOR P1 VENCEU!!!\n");
        return fim = 1;
    }else
    {
        return fim = 0;
    }
    
}
int Tnt (int novamnte)
{
    if (novamnte == 0)
    {
        return novamnte = 0;
    }else
    {
        return novamnte = 1;
    }
    
    
}