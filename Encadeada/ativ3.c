#include <stdio.h>
#include <stdlib.h>

void separar_pares_impares(Lista *L, Lista *Pares, Lista *Impares) {
    *Pares = NULL;
    *Impares = NULL;

    struct no *atual = *L;
    struct no **pP = Pares;
    struct no **pI = Impares;

    while (atual != NULL) {
        struct no *prox = atual->prox;
        atual->prox = NULL;

        if (atual->info % 2 == 0) {
            *pP = atual;
            pP = &(atual->prox);
        } else {
            *pI = atual;
            pI = &(atual->prox);
        }

        atual = prox;
    }

    *L = NULL;
}
