#include <stdio.h>
#include <stdlib.h>

typedef struct metrics{
    long long comparacoes;
    long long trocas;
} Metrics;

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

void insertionSortMetrics(int *v, int n, Metrics* m){
    int i,j;
    int chave;
    m->comparacoes = 0;
    m->trocas = 0;

    for(i = 1; i < n; i++){

        chave = v[i];
        j = i;

        m->comparacoes++;
        while( j > 0 && chave < v[j-1]){
            v[j] = v[j-1];
            m->trocas++;
            j--;
        }

        v[j] = chave;
        m->trocas++;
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
    int B[] = {1, 2, 3, 4, 5, 6};
    int C[] = {6, 5, 4, 3, 2, 1};
    Metrics metrica;

    insertionSortMetrics(A, 6, &metrica);
    printf("Caso A: comparacoes = %d, movimentacao = %d\n", metrica.comparacoes, metrica.trocas);

    insertionSortMetrics(B, 6, &metrica);
    printf("Caso B: comparacoes = %d, movimentacao = %d\n", metrica.comparacoes, metrica.trocas);

    insertionSortMetrics(C, 6, &metrica);
    printf("Caso C: comparacoes = %d, movimentacao = %d\n", metrica.comparacoes, metrica.trocas);



    return 0;
}
