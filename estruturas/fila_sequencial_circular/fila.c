#include "fila.h"
#include <stdlib.h>

struct fila {
    ITEM *item[TAM];
    int inicio;
    int fim;
    int tamanho;
};

FILA *fila_criar() {
    FILA *f = (FILA *)malloc(sizeof(FILA));
    if (f != NULL) {
        f->inicio = 0;
        f->fim = 0;
        f->tamanho = 0;
    }
    return f;
}

void fila_apagar(FILA **f) {
    if (f == NULL || *f == NULL) {
        return;
    }
    free(*f);
}

bool fila_vazia(FILA *f) {
    if (f == NULL) return true;

    if (f->tamanho == 0) return true;
    else return false;
}

bool fila_cheia(FILA *f) {
    if (f == NULL) return true;
    if (f->tamanho == TAM) return true;
    else return false;
}

int fila_tamanho(FILA *f) {
    if (f == NULL) return -1;
    return f->tamanho;
}

ITEM *fila_inicio(FILA *f) {
    if (f == NULL) return NULL;
    return f->item[f->inicio];
}

bool fila_inserir(FILA *f, ITEM *item) {
    if (f == NULL || item == NULL) return false;
    if (fila_cheia(f)) return false;
    f->item[f->fim] = item;
    f->fim = (f->fim + 1) % TAM;
    f->tamanho++;
    return true;
}

ITEM *fila_remover(FILA *f) {
    if (f == NULL) return NULL;
    if (fila_vazia(f)) return NULL;
    ITEM *item = f->item[f->inicio];
    f->item[f->inicio] = NULL;
    f->inicio = (f->inicio + 1) % TAM;
    f->tamanho--;
    return item;
}

void fila_imprimir(FILA *f) {
    if (f == NULL) return;
    for (int i = f->inicio; i < f->fim; i++) {
        pessoa_imprimir(f->item[i]);
    }
}