#include "shellSort.h"

void shellSort(pVetor v) {
    int *dados = dados_vetor(v);
    int n = tamanho_vetor(v);
    int gap, i, j, temp;

    for (gap = n / 2; gap > 0; gap /= 2) {
        for (i = gap; i < n; i++) {
            temp = dados[i];
            j = i;

            while (j >= gap && dados[j - gap] > temp) {
                dados[j] = dados[j - gap];
                j -= gap;
            }

            dados[j] = temp;
        }
    }
}
