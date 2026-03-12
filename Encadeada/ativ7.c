#include <stdio.h>
#include <stdlib.h>

void inverter_in_place(Lista *L) {
    struct no *anterior = NULL;
    struct no *atual = *L;
    struct no *proximo;

    while (atual != NULL) {
        proximo = atual->prox;
        atual->prox = anterior;
        anterior = atual;
        atual = proximo;
    }

    *L = anterior;
}
