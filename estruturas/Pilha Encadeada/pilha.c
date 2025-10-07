#include "pilha.h"
#include <stdlib.h>

struct no {
    ITEM *item;
    NO *anterior;
};

struct pilha {
    NO *topo;
    int tamanho;
};

PILHA *pilha_criar() {
    PILHA *p = (PILHA *)malloc(sizeof(PILHA));
    if (p != NULL) {
        p->topo = NULL;
        p->tamanho = 0;
    }
    return p;
}

void pilha_apagar(PILHA **p) {
    if (p == NULL || *p == NULL) {
        return;
    }
    if (!pilha_vazia(*p)) {
        NO *aux = (*p)->topo;
        while (aux != NULL) {
            NO *temp = aux;
            aux = aux->anterior;
            free(temp);
        }
    }
    free(*p);
}

bool pilha_vazia(PILHA *p) {
    if (p == NULL) return true;

    if (p->topo == NULL) return true;
    else return false;
}

bool pilha_cheia(PILHA *p) {
    if (p == NULL) return true;
    NO *aux = (NO *) malloc(sizeof(NO));
    if (aux == NULL) return true;
    free(aux);
    return false;
}

int pilha_tamanho(PILHA *p) {
    if (p == NULL) return -1;

    return p->tamanho;
}

ITEM *pilha_topo(PILHA *p) {
    if (p == NULL) return NULL;

    if (p->topo == NULL) return NULL;

    return p->topo->item;
}

bool pilha_empilhar(PILHA *p, ITEM *item) {
    if (p == NULL || item == NULL) return false;

    NO *no = (NO *) malloc(sizeof(NO));
    if (no == NULL) return false;

    no->item = item;
    no->anterior = p->topo;
    p->topo = no;
    p->tamanho++;
    return true;
}

ITEM *pilha_desempilhar(PILHA *p) {
    if (p == NULL) return NULL;

    if (pilha_vazia(p)) return NULL;

    NO *aux = p->topo;
    p->topo = p->topo->anterior;
    p->tamanho--;
    ITEM *item = aux->item;
    free(aux);
    return item;
}

void pilha_imprimir(PILHA *p) {
    if (p == NULL) return;

    NO *aux = p->topo;
    while (aux != NULL) {
        pessoa_imprimir(aux->item);
        aux = aux->anterior;
    }
}