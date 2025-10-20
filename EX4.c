#include <stdio.h>

void DNAcalc (int dna);
int verific (int A1, int A2, int A3, int A4);

int main()
{
    int dna;
    
    DNAcalc(dna);


    getchar();
    getchar();
    return 0;
}

void DNAcalc (int dna)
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

    for (i = 0; i < 9; i++)
    {
        if (DNA1[i] == 'A')
        {
            A1++;
        }
        if (DNA2[i] == 'A')
        {
            A2++;
        }
        if (DNA3[i] == 'A')
        {
            A3++;
        }
        if (DNA4[i] == 'A')
        {
            A4++;
        }
    }
    
    printf("A SEQUENCIA DE DNA QUE APARECE COM A ADENINA MAIS DE 4 VEZES:\n");
    verific(A1, A2, A3, A4);

}

int verific (int A1, int A2, int A3, int A4)
{
    if (A1 > A2 && A1 > A3 && A1 > A4)
    {
        printf("DNA 1");
    }else if (A2 > A1 && A2 > A3 && A2 > A4)
    {
        printf("DNA 2");
    }else if (A3 > A1 && A3 > A2 && A3 > A4)
    {
        printf("DNA 3");
    }else if (A4 > A1 && A4 > A2 && A4 > A3)
    {
        printf("DNA 4");
    }else if (A1 == A2 && A2 == A3 && A3 == A4)
    {
        printf("DNA 1, DNA 2, DNA 3, DNA 4");
    }else if (A1 == A2 && A1 > A3 && A1 > A4)
    {
        printf("DNA 1, DNA 2");
    }else if (A1 == A3 && A1 > A2 && A1 > A4)
    {
        printf("DNA 1, DNA 3");
    }else if (A1 == A4 && A1 > A2 && A1 > A3)
    {
        printf("DNA 1, DNA 4");
    }else if (A2 == A3 && A2 > A1 && A2 > A4)
    {
        printf("DNA 2, DNA 3");
    }else if (A2 == A4 && A2 > A1 && A2 > A3)
    {
        printf("DNA 2, DNA 4");
    }else if (A3 == A4 && A3 > A1 && A3 > A2)
    {
        printf("DNA 3, DNA 4");
    }else if (A1 == A2 && A1 == A3 && A1 > A4)
    {
        printf("DNA 1, DNA 2, DNA 3");
    }else if (A1 == A3 && A1 == A4 && A1 > A2)
    {
        printf("DNA 1, DNA 3, DNA 4");
    }else if (A1 == A2 && A1 == A4 && A1 > A3)
    {
        printf("DNA 1, DNA 2, DNA 4");
    }else if (A2 == A3 && A2 == A4 && A2 > A1)
    {
        printf("DNA 2, DNA 3, DNA 4");
    }
    
}