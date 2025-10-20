#include <stdio.h>
#include <locale.h>

#define MAX 2
#define ANO_ATUAL 2025
#define MES_ATUAL 9

struct data
{
    int mes;
    int ano;
};

struct gado
{
    int codigo;
    float leite;
    float alimento;
    int abete;
    struct data dtNasc;
    
};

void menu (struct gado boi[MAX]);
void leitura (struct gado boi[MAX]);
int verificAbate (struct gado boi[MAX], int quantAbate);
float quantLeite (struct gado boi[MAX], float leiteTotal);
float quantAliment (struct gado boi[MAX], float alimenTotal);
float quantLeitePosAbate (struct gado boi[MAX], float leiteTotal, float leiteTotalPosAbate, int quantAbate);
float quantAlimentPosAbate (struct gado boi[MAX], float alimenTotal, float alimenTotalPosAbate, int quantAbate);
void boiAbt (struct gado boi[MAX]);

int main()
{
    struct gado boi[MAX];

    menu(boi);

    getchar();
    getchar();
    return 0;
    
}

void menu (struct gado boi[MAX])
{
    int op;
    int quantAbate;
    float leiteTotal, alimenTotal, leiteTotalPosAbate, alimenTotalPosAbate;
    do
    {

    printf("[1]-Ler dados\n");
    printf("[2]-\n");
    printf("[3]-Quantidade de leite produzido por semana\n");
    printf("[4]-Quantidade de alimento consumido por semana\n");
    printf("[5]-Quantidade de leite produzido por semana APOS ABATE\n");
    printf("[6]-Quantidade de alimento consumido por semana APOS ABATE\n");
    printf("[7]-Quantidade de Gado que ira para o abate\n");
    printf("[8]-Sair\n");

    scanf("%i", &op);
    printf("================\n");
    switch (op)
    {
    case 1:
        leitura(boi);
        printf("================\n");
        break;

    case 2:
        quantAbate = verificAbate(boi, quantAbate);
        boiAbt(boi);
        printf("================\n");
        break;
    
    case 3:
        leiteTotal = quantLeite(boi, leiteTotal);
        printf("%.2f LITROS DE LEITE PRODUZIDO POR SEMANA\n", leiteTotal);
        printf("================\n");
        break;

    case 4:
        alimenTotal = quantAliment(boi, alimenTotal);
        printf("%.2f KG DE ALIENTO CONSUMIDO POR SEMANA\n", alimenTotal);
        printf("================\n");
        break;
    
    case 5:
        leiteTotalPosAbate = quantLeitePosAbate(boi, leiteTotal, leiteTotalPosAbate, quantAbate);
        printf("%.2f LITROS DE LEITE (POS ABATE) PRODUZIDO POR SEMANA\n", leiteTotalPosAbate);
        printf("================\n");
        break;
    case 6:
        alimenTotalPosAbate = quantAlimentPosAbate(boi, alimenTotal, alimenTotalPosAbate, quantAbate);
        printf("%.2f KG DE ALIMENTO (POS ABATE) CONSUMIDO POR SEMANA\n", alimenTotalPosAbate);
        printf("================\n");
        break;
    case 7:
        quantAbate = verificAbate(boi, quantAbate);
        printf("QUANTIDADE PARA O ABATE: %i\n", quantAbate);
        break;

    default:
        break;
    }
    } while (op != 8);
}

void leitura (struct gado boi[MAX])
{
    int i;
    int quantAbate = 0;
    int anoMAX = ANO_ATUAL - 5;

    for (i = 0; i < MAX; i++)
    {
        printf("DIGITE O CODIGO DO ANIMAL\n");
        scanf("%i", &boi[i].codigo);

        printf("DIGITE A QUATIDADE DE ALIMENTO (KG) QUE O ANIMAL CONSOME POR SEMANA\n");
        scanf("%f", &boi[i].alimento);

        printf("DIGITE A QUATIDADE DE LEITE (LITROS) PRODUZIDO POR SEMANA\n");
        scanf("%f", &boi[i].leite);

        printf("DIGITE O ANO DE NASCIMENTO\n");
        scanf("%i", &boi[i].dtNasc.ano);

        printf("DIGITE O MES DE NASCIMENTO\n");
        scanf("%i", &boi[i].dtNasc.mes);

    }

}

int verificAbate (struct gado boi[MAX], int quantAbate)
{
    int i;
    int anoMAX = ANO_ATUAL - 5;
    quantAbate = 0;
    for (i = 0; i < MAX; i++)
    {      
        if ((boi[i].dtNasc.ano <= anoMAX) || (boi[i].leite < 40) || ((boi[i].leite > 50 && boi[i].leite < 70) && boi[i].alimento > 50))
        {
            boi[i].abete = 1;
            quantAbate++;
            // printf("SIM!\n");
        }else
        {
            boi[i].abete = 0;
            // printf("NAO\n");
        }
    }

    return quantAbate;
}

float quantLeite (struct gado boi[MAX], float leiteTotal)
{
    int i;
    leiteTotal = 0;
    for (i = 0; i < MAX; i++)
    {
        leiteTotal += boi[i].leite;
    }

    return leiteTotal;
    
}
float quantAliment (struct gado boi[MAX], float alimenTotal)
{
    int i;
    alimenTotal = 0;
    for (i = 0; i < MAX; i++)
    {
        alimenTotal += boi[i].alimento;
    }

    return alimenTotal;
    
}

float quantLeitePosAbate (struct gado boi[MAX], float leiteTotal, float leiteTotalPosAbate, int quantAbate)
{
    leiteTotalPosAbate = 0;
    int i;
    for (i = 0; i < MAX; i++)
    {
        if (boi[i].abete == 1)
        {
            leiteTotalPosAbate += boi[i].leite;
        }
        
    }
    leiteTotalPosAbate = leiteTotal - leiteTotalPosAbate;
    // printf("%.2f", leiteTotalPosAbate);
    return leiteTotalPosAbate;
}
float quantAlimentPosAbate (struct gado boi[MAX], float alimenTotal, float alimenTotalPosAbate, int quantAbate)
{
    alimenTotalPosAbate = 0;
    int i;

    for (i = 0; i < MAX; i++)
    {
        if (boi[i].abete == 1)
        {
            alimenTotalPosAbate += boi[i].alimento;
        }
        
    }
    
    alimenTotalPosAbate = alimenTotal - alimenTotalPosAbate;

    return alimenTotalPosAbate;
}

void boiAbt (struct gado boi[MAX])
{
    int i;
    printf("CODIGO     ABATE\n");
    for (i = 0; i < MAX; i++)
    {
        printf("%i      ", boi[i].codigo);
        if (boi[i].abete == 1)
        {
            printf("S\n");
        }else
        {
            printf("N\n");
        }

    }
    
}