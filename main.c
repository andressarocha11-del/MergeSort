#include <stdio.h>
#include <time.h>
#include "mergeSort.h"
#include "gerador.h"

static double tempo_atual_ms() {
    return (double) clock() * 1000.0 / CLOCKS_PER_SEC;
}

static void imprimir_tempo(double ms) {
    if (ms < 1000.0){
        printf("%10.3f ms", ms);
    }else{
        printf("%10.3f s ", ms / 1000.0);
    }
}

static int esta_ordenado(int *v, int n) {
    for (int i = 1; i < n; i++)
        if (v[i - 1] > v[i]) return 0;
    return 1;
}

static double testar(int n, int decrescente) {
    pVetor v = criar_vetor(n);
    if (!v) {
        printf("Erro de alocacao\n");
        return -1;
    }

    if (decrescente){
        gerar_Decrescente(dados_vetor(v), n);
    }else{
        gerar_Aleatorio(dados_vetor(v), n);
    }

    double ini = tempo_atual_ms();
    mergeSort(dados_vetor(v), 0, tamanho_vetor(v) - 1);
    double fim = tempo_atual_ms();

    if (!esta_ordenado(dados_vetor(v), n))
        printf("Erro! Vetor de %d elementos nao ficou ordenado!\n", n);

    destruir_vetor(v);
    return fim - ini;
}

int main(void) {
    int tamanhos[] = {50, 500, 5000, 50000, 500000};
    int qtd = sizeof(tamanhos) / sizeof(tamanhos[0]);

    printf("%-10s | %-13s | %-13s\n", "Tamanho", "Aleatorio", "Decrescente");
    printf("-----------+---------------+--------------\n");

    for (int i = 0; i < qtd; i++) {
        printf("%-10d | ", tamanhos[i]);
        imprimir_tempo(testar(tamanhos[i], 0));
        printf(" | ");
        imprimir_tempo(testar(tamanhos[i], 1));
        printf("\n");
    }
    return 0;
}
