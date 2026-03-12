#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void inserir_final_ciclo(ListaC *L, DATA d) {
    struct no_ciclo *novo = malloc(sizeof(struct no_ciclo));
    if (!novo) exit(1);

    novo->info = d;

    if (*L == NULL) {
        novo->prox = novo;
        *L = novo;
    } else {
        struct no_ciclo *aux = *L;
        while (aux->prox != *L)
            aux = aux->prox;

        aux->prox = novo;
        novo->prox = *L;
    }
}
