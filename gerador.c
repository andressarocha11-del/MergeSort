#include <stdlib.h>
#include <time.h>
#include "gerador.h"

void gerar_Aleatorio(int* v, int n) {
    static int semente_definida = 0;

    if (!semente_definida) {
        srand((unsigned) time(NULL));   // executa só na primeira vez
        semente_definida = 1;
    }

    for (int i = 0; i < n; i++) {
        v[i] = rand();
    }
}

void gerar_Decrescente(int* v, int n) {
    for (int i = 0; i < n; i++) {
        v[i] = n - i;
    }
}
