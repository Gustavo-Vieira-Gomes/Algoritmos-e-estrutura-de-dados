#include "deque.h"
#include <stdbool.h>
#include <stdlib.h>

struct deque {
    ITEM *item[TAM];
    int inicio;
    int fim;
    int tamanho;
};

DEQUE *deque_criar() {
    DEQUE *d = (DEQUE *)malloc(sizeof(DEQUE));
    if (d != NULL) {
        d->inicio = 0;
        d->fim = 0;
        d->tamanho = 0;
    }
    return d;
}

void deque_apagar(DEQUE **d) {
    if (d == NULL || *d == NULL) {
        return;
    }
    free(*d);
}

bool deque_vazia(DEQUE *d) {
    if (d == NULL) return true;
    if (d->tamanho == 0) return true;
    else return false;
}

bool deque_cheia(DEQUE *d) {
    if (d == NULL) return true;
    if (d->tamanho == TAM) return true;
    else return false;
}

int deque_tamanho(DEQUE *d) {
    if (d == NULL) return -1;
    return d->tamanho;
}

ITEM *deque_inicio(DEQUE *d) {
    if (d == NULL) return NULL;
    return d->item[d->inicio];
}

ITEM *deque_fim(DEQUE *d) {
    if (d == NULL) return NULL;
    return d->item[d->fim];
}

bool deque_inserir_inicio(DEQUE *d, ITEM *item) {
    if (d == NULL || item == NULL) return false;
    if (deque_cheia(d)) return false;
    d->inicio = (d->inicio - 1 + TAM) % TAM;
    d->item[d->inicio] = item;
    d->tamanho++;
    return true;
}

bool deque_inserir_fim(DEQUE *d, ITEM *item) {
    if (d == NULL || item == NULL) return false;

    if (deque_cheia(d)) return false;

    d->fim = (d->fim + 1) % TAM;
    d->item[d->fim] = item;
    d->tamanho++;
    return true;
}

ITEM *deque_remover_inicio(DEQUE *d) {
    if (d == NULL) return NULL;

    if (deque_vazia(d)) return NULL;

    ITEM *item = d->item[d->inicio];
    d->item[d->inicio] = NULL;
    d->inicio = (d->inicio + 1) % TAM;
    d->tamanho--;
    return item;
}

ITEM *deque_remover_fim(DEQUE *d){
    if (d == NULL) return NULL;

    if (deque_vazia(d)) return NULL;

    ITEM *item = d->item[d->fim];
    d->item[d->fim] = NULL;
    d->fim = (d->fim - 1 + TAM) % TAM;
    d->tamanho--;
    return item;
}

void deque_imprimir(DEQUE *deque) {
    if (deque == NULL || deque_vazia(deque)) return;
    
    int i = deque->inicio;
    int count = 0;
    
    while (count < deque->tamanho) {
        pessoa_imprimir(deque->item[i]);
        i = (i + 1) % TAM;
        count++;
    }
}
