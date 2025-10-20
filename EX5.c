#include <stdio.h>
#define MAX 9;

void DNAcalc (int dna, char tipoDNA, int Vezes);
int veric (int A1, int A2, int A3, int A4, int Vezes, char tipoDNA);

int main()
{
    int dna, Vezes; 
    char tipoDNA;

    DNAcalc(dna, tipoDNA, Vezes);
    

    getchar();
    getchar();
    return 0;
}

void DNAcalc (int dna, char tipoDNA, int Vezes)
{
    int i;
    int A1 = 0;
    int A2 = 0;
    int A3 = 0;
    int A4 = 0;
    char DNA1[9] = {'A', 'T', 'G', 'C', 'A', 'A', 'C', 'T', 'A'};
    char DNA2[9] = {'G', 'G', 'C', 'C', 'A', 'A', 'T', 'A', 'T'};
    char DNA3[9] = {'C', 'A', 'A', 'T', 'G', 'C', 'C', 'A', 'C'};
    char DNA4[9] = {'T', 'T', 'G', 'C', 'C', 'C', 'T', 'T', 'C'};


    printf("QUAL BASE VOCE DESEJA?\n[A]-ADENINA\n[C]-CITOSINA\n[G]-GUANINA\n[T]-TININA\n");
    scanf("%s", &tipoDNA);
    printf("NO MINIMO QUANTAS VEZES A BASE DEVE APARECER? ");
    scanf("%i", &Vezes);
    printf("O DNA COM MAIS %c É O ", tipoDNA);


    for (i = 0; i < 9; i++)
    {
        if (DNA1[i] == tipoDNA)
        {
            A1++;
        }
        if (DNA2[i] == tipoDNA)
        {
            A2++;
        }
        if (DNA3[i] == tipoDNA)
        {
            A3++;
        }
        if (DNA4[i] == tipoDNA)
        {
            A4++;
        }
    }

    veric(A1, A2, A3, A4, Vezes, tipoDNA);  //VERIFICACAO


}
int veric (int A1, int A2, int A3, int A4, int Vezes, char tipoDNA)
{
        if ((A1 == A2 && A2 == A3 && A3 == A4) && A1 >= Vezes)
    {
        return printf("DNA 1, DNA 2, DNA 3, DNA 4");
    }else if ((A1 == A2 && A1 == A3 && A1 > A4) && A1 && A2 && A3 >= Vezes)
    {
        return printf("DNA 1, DNA 2, DNA 3");
    }else if ((A1 == A3 && A1 == A4 && A1 > A2) && A1 && A3 && A4 >= Vezes)
    {
        return printf("DNA 1, DNA 3, DNA 4");
    }else if ((A1 == A2 && A1 == A4 && A1 > A3) && A1 && A2 && A4 >= Vezes)
    {
        return printf("DNA 1, DNA 2, DNA 4");
    }else if ((A2 == A3 && A2 == A4 && A2 > A1) && A2 && A3 && A4 >= Vezes)
    {
        return printf("DNA 2, DNA 3, DNA 4");
    }else if ((A1 == A2 && A1 > A3 && A1 > A4) && A1 && A2 >= Vezes)
    {
        return printf("DNA 1, DNA 2");
    }else if ((A1 == A3 && A1 > A2 && A1 > A4) && A1 && A3 >= Vezes)
    {
        return printf("DNA 1, DNA 3");
    }else if ((A1 == A4 && A1 > A2 && A1 > A3) && A1 && A4 >= Vezes)
    {
        return printf("DNA 1, DNA 4");
    }else if ((A2 == A3 && A2 > A1 && A2 > A4) && A2 && A3 >= Vezes)
    {
        return printf("DNA 2, DNA 3");
    }else if ((A2 == A4 && A2 > A1 && A2 > A3) && A2 && A4 >= Vezes)
    {
        return printf("DNA 2, DNA 4");
    }else if ((A3 == A4 && A3 > A1 && A3 > A2) && A3 && A4 >= Vezes)
    {
        return printf("DNA 3, DNA 4");
    }else if ((A1 > A2 && A1 > A3 && A1 > A4) && A1 >= Vezes)
    {
        return printf("DNA 1");
    }else if ((A2 > A1 && A2 > A3 && A2 > A4) && A2 >= Vezes)
    {
        return printf("DNA 2");
    }else if ((A3 > A1 && A3 > A2 && A3 > A4) && A3 >= Vezes)
    {
        return printf("DNA 3");
    }else if ((A4 > A1 && A4 > A2 && A4 > A3) && A4 >= Vezes)
    {
        return printf("DNA 4");
    }else
    {
        return printf("NENHUM DNA POSSUI %c, AO MENOS %i VEZES\n\a", tipoDNA, Vezes);
    }
    
}