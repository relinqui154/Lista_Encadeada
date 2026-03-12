#include <stdio.h>
#include <stdlib.h>

void inserir_termo(struct Termo **P, int c, int p) {
    if (c == 0) return;

    struct Termo *ant = NULL, *atual = *P;

    while (atual != NULL && atual->pot < p) {
        ant = atual;
        atual = atual->prox;
    }

    if (atual != NULL && atual->pot == p) {
        atual->coef += c;

        if (atual->coef == 0) {
            if (ant == NULL) *P = atual->prox;
            else ant->prox = atual->prox;
            free(atual);
        }

    } else {
        struct Termo *novo = malloc(sizeof(struct Termo));
        if (!novo) exit(1);

        novo->coef = c;
        novo->pot = p;
        novo->prox = atual;

        if (ant == NULL) *P = novo;
        else ant->prox = novo;
    }
}
