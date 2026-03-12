#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int info;
    struct no* prox;
} Lista;

Lista* inicializar() {
    return NULL;
}

int vazia(Lista* l) {
    return l == NULL;
}

void inserir(Lista** l, int valor) {
    Lista* novo = malloc(sizeof(Lista));
    novo->info = valor;
    novo->prox = NULL;

    if (!*l || valor < (*l)->info) {
        novo->prox = *l;
        *l = novo;
        return;
    }

    Lista* aux = *l;
    while (aux->prox && aux->prox->info < valor)
        aux = aux->prox;

    novo->prox = aux->prox;
    aux->prox = novo;
}

void remover(Lista** l, int valor) {
    while (*l && (*l)->info == valor) {
        Lista* temp = *l;
        *l = (*l)->prox;
        free(temp);
    }

    Lista* aux = *l;
    while (aux && aux->prox) {
        if (aux->prox->info == valor) {
            Lista* temp = aux->prox;
            aux->prox = temp->prox;
            free(temp);
        } else {
            aux = aux->prox;
        }
    }
}

int tamanho(Lista* l) {
    int cont = 0;
    while (l) {
        cont++;
        l = l->prox;
    }
    return cont;
}

int iguais(Lista* l1, Lista* l2) {
    while (l1 && l2) {
        if (l1->info != l2->info) return 0;
        l1 = l1->prox;
        l2 = l2->prox;
    }
    return !l1 && !l2;
}

float media(Lista* l) {
    if (!l) return 0;
    int soma = 0, cont = 0;
    while (l) {
        soma += l->info;
        cont++;
        l = l->prox;
    }
    return (float)soma / cont;
}

int busca(Lista* l, int valor) {
    while (l) {
        if (l->info == valor) return 1;
        l = l->prox;
    }
    return 0;
}

void elimina_pos(Lista** l, int pos) {
    if (!*l || pos < 0) return;

    Lista* aux = *l;
    if (pos == 0) {
        *l = aux->prox;
        free(aux);
        return;
    }

    for (int i = 0; aux && i < pos - 1; i++)
        aux = aux->prox;

    if (!aux || !aux->prox) return;

    Lista* temp = aux->prox;
    aux->prox = temp->prox;
    free(temp);
}

void insere_pos(Lista** l, int pos, int valor) {
    Lista* novo = malloc(sizeof(Lista));
    novo->info = valor;

    if (pos == 0) {
        novo->prox = *l;
        *l = novo;
        return;
    }

    Lista* aux = *l;
    for (int i = 0; aux && i < pos - 1; i++)
        aux = aux->prox;

    if (!aux) {
        free(novo);
        return;
    }

    novo->prox = aux->prox;
    aux->prox = novo;
}
