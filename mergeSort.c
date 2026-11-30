#include "mergeSort.h"
#include <stdlib.h>

struct vetor{
    int *dados;
    int tamanho;
};

pVetor criar_vetor(int n) {
    pVetor v = malloc(sizeof(tVetor));
    if (!v)return NULL;

    v->dados = malloc(n * sizeof(int));
    if (!v->dados) {
        free(v);
        return NULL;
    }
    v->tamanho = n;
    return v;
}

void destruir_vetor(pVetor v){
    if(!v) return;
    free(v->dados);
    free(v);
}

int* dados_vetor(pVetor v){
    return v->dados;
}

int tamanho_vetor(pVetor v){
    return v->tamanho;
}

void merge(int *v, int ini, int meio, int fim) {
    int tam = fim - ini + 1;
    int *aux = malloc(tam * sizeof(int));
    if (aux == NULL) return;

    int i = ini, j = meio + 1, k = 0;

    while (i <= meio && j <= fim) {
        if (v[i] <= v[j]){
           aux[k++] = v[i++];
        }else {
            aux[k++] = v[j++];
        }
    }

    while (i <= meio){
        aux[k++] = v[i++];
    }

    while (j <= fim){
        aux[k++] = v[j++];
    }

    for (k = 0; k < tam; k++){
        v[ini + k] = aux[k];
    }

    free(aux);
}

void mergeSort(int *v, int ini, int fim) {
    if (ini >= fim){
        return;
    }

    int meio = ini + (fim - ini) / 2;

    mergeSort(v, ini, meio);
    mergeSort(v, meio + 1, fim);
    merge(v, ini, meio, fim);
}

