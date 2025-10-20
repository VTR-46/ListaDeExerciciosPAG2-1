#include <stdio.h>

#define LITAB 7
#define COTAB 9

void CONTROLE ();
void impMapa ();

int main()
{
    char Tabuleiro[LITAB][COTAB];
    int ok = 5;

    CONTROLE(Tabuleiro);


    getchar();
    getchar();
    return 0;
}

void CONTROLE ()
{
    char Tabuleiro[LITAB][COTAB] = {                                //MAPA
        {'|', '_', '_', '_', '_', '_', '_', '_', '|'},
        {'|', '.', '.', '.', '.', '.', '.', '.', '|'}, 
        {'|', '.', '.', '.', '.', '.', '.', '.', '|'},
        {'|', '.', '.', '.', '.', '.', '.', '.', '|'},
        {'|', '.', '.', '.', '.', '.', '.', '.', '|'},
        {'|', '.', '.', '.', '.', '.', '.', '.', '|'},   //l5 c1
        {'|', '_', '_', '_', '_', '_', '_', '_', '|'},
    };

    int P1, ok;
    char aviao ='V', aviaoANT, fim = 'X', obstaculo = '|';
    int PLISTART, PCOSTART;
    
    int PLI, PCO, k = 0, i = 0, j;
    int PLIant, PCOant;

    int FIMLI, FIMCO;

    int quantObs, OBSLI, OBSCO;


    printf("=====MICROSOFT FLYGHT SIMULADOR 1972=====\n");
    impMapa(Tabuleiro);

    
    printf("ESCOLHA O PONTO DE PARIDA\n");      //LEITURA FICARIA MAIS EXTENSO EM FUNÇÃO
    printf("li ");
    scanf("%i", &PLISTART);
    PLI = PLISTART;
    PLIant = PLISTART;
    
    printf("co ");
    scanf("%i", &PCOSTART);
    PCO = PCOSTART;
    PCOant = PCOSTART;

    Tabuleiro[PLISTART][PCOSTART] = aviao;        //INICIO
    impMapa(Tabuleiro);

    printf("ESCOLHA O PONTO DE POUSO\n");
    printf("li ");
    scanf("%i", &FIMLI);

    printf("co");
    scanf("%i", &FIMCO);

    Tabuleiro[FIMLI][FIMCO] = fim;
    impMapa(Tabuleiro);
    
    printf("DIGITE A QUANTIDADE DE OBSTACULOS\n");
    scanf("%i", &quantObs);

    for (i = 0; i < quantObs; i++)
    {
        printf("li ");
        scanf("%i", &OBSLI);
        printf("co");
        scanf("%i", &OBSCO);
        Tabuleiro[OBSLI][OBSCO] = obstaculo;
        impMapa(Tabuleiro);
    }


    printf("ATINJA O PONTO 'X' SEM BATER NAS BARREIRAS '_' '|' \n");
    printf("8 - SUBIR\n2 - DESCER\n4 - ESQUERDA\n6 - DIREITA\n");

    
    impMapa(Tabuleiro);
    do
    {
        do
        {
            ok = 0;
            printf("DIGITE A DIRECAO QUE DESEJA IR\n");
            scanf("%i", &P1);

            if (P1 == 8)
            {
                PLI--;
                ok = 1;
            }else if (P1 == 2)
            {
                PLI++;
                ok = 1;
            }else if (P1 == 4)
            {
                PCO--;
                ok = 1;
            }else if (P1 == 6)
            {
                PCO++;
                ok = 1;
            }else
            {
                printf("COMANDO ERRADO TENTE NOVAMENTE\n\a");
                ok = 0;
            }
        
        } while (ok != 1);

        if (Tabuleiro[PLI][PCO] == '|' || Tabuleiro[PLI][PCO] == '_' || Tabuleiro[PLI][PCO] == obstaculo)
        {
            printf("!!BATIDA!!\n\aMAIS ATENÇÃO COM AS BARREIRAS!!\n");
            return;
        }

        Tabuleiro[PLIant][PCOant] = '.';    //apaga
        Tabuleiro[PLI][PCO] = aviao;

        if (Tabuleiro[FIMLI][FIMCO] == aviao)
        {
            printf("CHEGOU AO OBJETIVO!!");
            return;
        }
        
        impMapa(Tabuleiro);

        PLIant = PLI;
        PCOant = PCO;
    } while (j != 10);

    
}

void impMapa (char Tabuleiro[LITAB][COTAB])
{

    int i, k;
    for (i = 0; i < LITAB; i++)
    {
        printf("\n");
        for (k = 0; k < COTAB; k++)
        {
            printf("%c", Tabuleiro[i][k]);
        }
        
    }
    printf("\n");
}
