#include <stdio.h>
#include <stdlib.h>

void insertionSort(int *v, int n){
    int i,j;
    int chave;

    for(i = 1; i < n; i++){

        chave = v[i];
        j = i;
        while( j > 0 && chave < v[j-1]){
            v[j] = v[j-1];
            j--;
        }

        v[j] = chave;
    }
}

void imprimeVetor(int *v, int n){
    for(int i = 0; i < n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main()
{
    int A[] = {5, 2, 4, 6, 1, 3};
    int B[] = {1, 2, 3, 4, 5, 6};
    int C[] = {6, 5, 4, 3, 2, 1};

    printf("\nVetor A antes: ");
    imprimeVetor(A, 6);
    printf("Vetor A ordenado: ");
    insertionSort(A, 6);
    imprimeVetor(A, 6);

    printf("\nVetor B antes: ");
    imprimeVetor(B, 6);
    printf("Vetor B ordenado: ");
    insertionSort(B, 6);
    imprimeVetor(B, 6);

    printf("\nVetor C antes: ");
    imprimeVetor(C, 6);
    printf("Vetor C ordenado: ");
    insertionSort(C, 6);
    imprimeVetor(C, 6);


    return 0;
}
