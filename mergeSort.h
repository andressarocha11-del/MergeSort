#ifndef MERGE_SORT_H
#define MERGE_SORT_H

typedef struct vetor tVetor, *pVetor;

pVetor criar_vetor(int n);
void destruir_vetor(pVetor v);
int* dados_vetor(pVetor v);
int tamanho_vetor(pVetor v);
void merge(int *v, int ini, int meio, int fim);
void mergeSort(int *v, int ini, int fim);


#endif
