#include <stdio.h>
#include <stdlib.h>

Lista intercalar_ordenado(Lista L1, Lista L2) {
    Lista L3 = NULL;
    struct no **pL3 = &L3;

    while (L1 != NULL || L2 != NULL) {
        int val;

        if (L2 == NULL || (L1 != NULL && L1->info < L2->info)) {
            val = L1->info;
            L1 = L1->prox;
        } else {
            val = L2->info;
            L2 = L2->prox;
        }

        struct no *novo = malloc(sizeof(struct no));
        if (!novo) exit(1);
        novo->info = val;
        novo->prox = NULL;

        *pL3 = novo;
        pL3 = &(novo->prox);
    }

    return L3;
}
