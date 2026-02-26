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
}

void insertionSortPassoAPasso(int *v, int n){
    int i,j;
    int chave;

    for(i = 1; i < n; i++){

        chave = v[i];
        j = i;
        printf("\ni=%d, chave=%d | antes: ", i, chave);
        imprimeVetor(v, n);
        while( j > 0 && chave < v[j-1]){
            v[j] = v[j-1];
            j--;
        }
        v[j] = chave;
        printf("\ni=%d, chave=%d | depois: ", i, chave);
        imprimeVetor(v, n);
    }
}


int main()
{
    int A[] = {5, 2, 4, 6, 1, 3};

    printf("\nVetor A:");
    insertionSortPassoAPasso(A, 6);




    return 0;
}
