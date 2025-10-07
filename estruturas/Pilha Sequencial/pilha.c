#include "pilha.h"
#include <stdbool.h>
#include <stdlib.h>

struct pilha {
  ITEM *item[TAM];
  int topo;
};

PILHA *pilha_criar() {
  PILHA *p = (PILHA *)malloc(sizeof(PILHA));
  if (p != NULL) {
    p->topo = -1;
    return p;
  }
  return NULL;
}

void pilha_apagar(PILHA **p) {
  if (p == NULL || *p == NULL) {
    return;
  }

  for (int i = ((*p)->topo); i >= 0; i--) {
    (*p)->item[i] = NULL;
  }
  (*p)->topo = -1;
}

bool pilha_vazia(PILHA *p) {
  if (p == NULL)
    return true;

  if (p->topo == -1) {
    return true;
  } else {
    return false;
  }
}

bool pilha_cheia(PILHA *p) {
    if(p == NULL) return true;

    if (p->topo == TAM - 1) {
        return true;
    } else {
        return false;
    }
}

int pilha_tamanho(PILHA *p) {
    if (p == NULL) return -1;

    return (p->topo)+1;
}

ITEM *pilha_topo(PILHA *p) {
    if (p == NULL) return NULL;

    if (p->topo == -1) return NULL;

    return p->item[p->topo];
}

bool pilha_empilhar(PILHA *p, ITEM *item) {
    if (p == NULL || item == NULL) return false;

    if (pilha_cheia(p)) return false;

    p->topo++;
    p->item[p->topo] = item;
    return true;
}

ITEM *pilha_desempilhar(PILHA *p) {
    if (p == NULL) return NULL;

    if (pilha_vazia(p)) return NULL;

    ITEM *item = p->item[p->topo];
    p->item[p->topo] = NULL;
    p->topo--;
    return item;
}

void pilha_imprimir(PILHA *p) {
    if (p == NULL) return;

    for (int i = p->topo; i >= 0; i--) {
        pessoa_imprimir(p->item[i]);
    }
}