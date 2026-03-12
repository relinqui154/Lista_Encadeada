#include <stdio.h>
#include <stdlib.h>

void josephus(ListaC *L, int salto) {
    if (*L == NULL || salto < 1) return;

    struct no_ciclo *atual = *L;
    struct no_ciclo *ant = NULL;

    if (salto == 1) {
        ant = *L;
        while (ant->prox != *L) ant = ant->prox;
    }

    while (atual->prox != atual) {

        for (int i = 1; i < salto; i++) {
            ant = atual;
            atual = atual->prox;
        }

        ant->prox = atual->prox;

        struct no_ciclo *aux = atual;

        if (atual == *L)
            *L = atual->prox;

        atual = atual->prox;
        free(aux);
    }
}
