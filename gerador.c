#include <stdlib.h>
#include "gerador.h"

void gerar_Aleatorio(int* v, int n) {
    for(int i = 0; i < n; i++) {
        v[i] = rand();
    }
}
void gerar_Decrescente(int* v, int n) {
    for (int i = 0; i < n; i++){
        v[i] = n - i;
    }
}
