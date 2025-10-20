#include <stdio.h>
#define MAX 3

void jogo (char Tabela[MAX][MAX]);
void impTabela (char Tabela[MAX][MAX]);

int main ()
{
    char Tabela[MAX][MAX];
    
    jogo(Tabela);

    getchar();
    getchar();
    return 0;
}

void jogo(char Tabela[MAX][MAX])
{
    char nome1[15], nome2[15];
    int P1, P2, i, j, ok, count;
    char X = 'X', O = 'O';
    P1 = 0;
    P2 = 0;
    count = 0;

    ok = 0;
    printf("___-----=======JOGO DA VELHA=======-----___\n");        //A1|A2|A3
    printf("NOME DO JOGADOR 1 (sem espaços)\n");                    //B1|B2|B3
    scanf("%s", &nome1);                                            //C1|C2|C3
    
    printf("NOME DO JOGADOR 2 (sem espaços)\n");
    scanf("%s", &nome2);

    printf("7|8|9\n4|5|6\n1|2|3\n");

    do
    {
        do
        {
            printf("\n%s (P1) faça sua jogada\n", nome1);
            scanf("%i", &P1);        

        if (P1 < 1 || P1 > 9)
        {
            printf("PONTO INVALIDO\n");
            
        }else
        {
            ok = 0;
        }

        if (P1 == 7 && Tabela[0][0] != X && P1 == 7  && Tabela[0][0] != O)
        {
            Tabela[0][0] = X;
        }else if (P1 == 8 && Tabela[0][1] != X && P1 == 8  && Tabela[0][1] != O)
        {
            Tabela[0][1] = X;
        }else if (P1 == 9 && Tabela[0][2] != X && P1 == 9  && Tabela[0][2] != O)
        {
            Tabela[0][2] = X;
        }else if (P1 == 4 && Tabela[1][0] != X && P1 == 4  && Tabela[1][0] != O)
        {
            Tabela[1][0] = X;
        }else if (P1 == 5 && Tabela[1][1] != X && P1 == 5  && Tabela[1][1] != O)
        {
            Tabela[1][1] = X;
        }else if (P1 == 6 && Tabela[1][2] != X && P1 == 6  && Tabela[1][2] != O)
        {
            Tabela[1][2] = X;
        }else if (P1 == 1 && Tabela[2][0] != X && P1 == 1  && Tabela[2][0] != O)
        {
            Tabela[2][0] = X;
        }else if (P1 == 2 && Tabela[2][1] != X && P1 == 2  && Tabela[2][1] != O)
        {
            Tabela[2][1] = X;
        }else if (P1 == 3 && Tabela[2][2] != X && P1 == 3  && Tabela[2][2] != O)
        {
            Tabela[2][2] = X;
        }else
        {
            printf("ESTE PONTO JA ESTA OCUPADO\n");
            ok = 1;
        }
        } while (ok != 0);

    impTabela(Tabela);
        

    printf("\n");

    if (Tabela[0][0] == X && Tabela [1][1] == X && Tabela[2][2] == X)             //DIAGONAL 
    {
        P1 = 0;
    }
    if (Tabela[2][0] == X && Tabela[1][1] == X && Tabela[0][2] == X)          //DIAGONAL
    {
        P1 = 0;
    }
    if (Tabela[0][0] == X && Tabela[0][1] == X && Tabela[0][2] == X)          //LINHA 1
    {
        P1 = 0;
    }
    if (Tabela[1][0] == X && Tabela[1][1] == X && Tabela[1][2] == X)          //LINHA 2
    {
        P1 = 0;
    }
    if (Tabela[2][0] == X && Tabela[2][1] == X && Tabela[2][2] == X)          //LINHA 3
    {
        P1 = 0;
    }
    if (Tabela[0][0] == X && Tabela[1][0] == X && Tabela[2][0] == X)          //COLUNA 1
    {
        P1 = 0;
    }
    if (Tabela[0][1] == X && Tabela[1][1] == X && Tabela[2][1] == X)          //COLUNA 2
    {
        P1 = 0;
    }
    if (Tabela[0][2] == X && Tabela[1][2] == X && Tabela[2][2] == X)          //COLUNA 3
    {
        P1 = 0;
    }
    
    if (P1 == 0)
    {
        printf("O JOGADOR %s (P1) GANHOU\n", nome1);
        getchar();
        getchar();
        return;
    }
    

    count++;
    if (count == 9)
    {
        printf("EMPATE\n");
        getchar();
        getchar();
        return;
    }
    
        
        do
        {
            printf("%s (P2) faça sua jogada\n", nome2);
            scanf("%i", &P2);        

        if (P2 < 1 || P2 > 9)
        {
            printf("PONTO INVALIDO\n");
            
        }else
        {
            ok = 0;
        }

        if (P2 == 7 && Tabela[0][0] != X && P2 == 7  && Tabela[0][0] != O)
        {
            Tabela[0][0] = O;
        }else if (P2 == 8 && Tabela[0][1] != X && P2 == 8  && Tabela[0][1] != O)
        {
            Tabela[0][1] = O;
        }else if (P2 == 9 && Tabela[0][2] != X && P2 == 9  && Tabela[0][2] != O)
        {
            Tabela[0][2] = O;
        }else if (P2 == 4 && Tabela[1][0] != X && P2 == 4  && Tabela[1][0] != O)
        {
            Tabela[1][0] = O;
        }else if (P2 == 5 && Tabela[1][1] != X && P2 == 5  && Tabela[1][1] != O)
        {
            Tabela[1][1] = O;
        }else if (P2 == 6 && Tabela[1][2] != X && P2 == 6  && Tabela[1][2] != O)
        {
            Tabela[1][2] = O;
        }else if (P2 == 1 && Tabela[2][0] != X && P2 == 1  && Tabela[2][0] != O)
        {
            Tabela[2][0] = O;
        }else if (P2 == 2 && Tabela[2][1] != X && P2 == 2  && Tabela[2][1] != O)
        {
            Tabela[2][1] = O;
        }else if (P2 == 3 && Tabela[2][2] != X && P2 == 3  && Tabela[2][2] != O)
        {
            Tabela[2][2] = O;
        }else
        {
            printf("ESTE PONTO JA ESTA OCUPADO\n");
            ok = 1;
        }
        } while (ok != 0);

    impTabela(Tabela);

    if (Tabela[0][0] == O && Tabela [1][1] == O && Tabela[2][2] == O)             //DIAGONAL 
    {
        P2 = 0;
        printf("\na\n");
    }
    if (Tabela[2][0] == O && Tabela[1][1] == O && Tabela[0][2] == O)          //DIAGONAL
    {
        P2 = 0;
        printf("\nb\n");
    }
    if (Tabela[0][0] == O && Tabela[0][1] == O && Tabela[0][2] == O)          //LINHA 1
    {
        P2 = 0;
        printf("\nc\n");
    }
    if (Tabela[1][0] == O && Tabela[1][1] == O && Tabela[1][2] == O)          //LINHA 2
    {
        P2 = 0;
        printf("\nd\n");
    }
    if (Tabela[2][0] == O && Tabela[2][1] == O && Tabela[2][2] == O)          //LINHA 3
    {
        P2 = 0;
        printf("\ne\n");
    }
    if (Tabela[0][0] == O && Tabela[1][0] == O && Tabela[2][0] == O)          //COLUNA 1
    {
        P2 = 0;
        printf("\nf\n");
    }
    if (Tabela[0][1] == O && Tabela[1][1] == O && Tabela[2][1] == O)          //COLUNA 2
    {
        P2 = 0;
        printf("\ng\n");
    }
    if (Tabela[0][2] == O && Tabela[1][2] == O && Tabela[2][2] == O)          //COLUNA 3
    {
        P2 = 0;
        printf("\nh\n");
    }
    
    if (P2 == 0)
    {
        printf("O JOGADOR %s (P2) GANHOU\n", nome2);
        getchar();
        getchar();
        return;
    }

    count++;
    if (count == 9)
    {
        printf("EMPATE\n");
        getchar();
        getchar();
        return;
    }


    } while (ok != 1);
}

void impTabela (char Tabela[MAX][MAX])
{
    int i, j;
    for (i = 0; i < 3; i++)
    {
        printf("\n");
        for (j = 0; j < 3; j++)
        {
             printf("%c|", Tabela[i][j]);
        }
    }
}