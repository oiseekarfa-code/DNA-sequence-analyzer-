#include <stdio.h>
#include <string.h>

int main() {
    char dna[100];
    int A=0, T=0, G=0, C=0;
    int i, length;

    printf("Enter DNA sequence: ");
    scanf("%99s", dna);

    length = strlen(dna);

    for(i=0; i<length; i++) {
        if(dna[i]=='A')
            A++;
        else if(dna[i]=='T')
            T++;
        else if(dna[i]=='G')
            G++;
        else if(dna[i]=='C')
            C++;
        else {
            printf("Invalid DNA sequence!");
            return 0;
        }
    }

    printf("\nLength = %d", length);
    printf("\nA = %d", A);
    printf("\nT = %d", T);
    printf("\nG = %d", G);
    printf("\nC = %d", C);

    printf("\nGC Content = %.2f%%",
           (float)(G+C)/length*100);

    return 0;
}
