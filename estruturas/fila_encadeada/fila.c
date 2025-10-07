#include "fila.h"
#include <stdlib.h>

struct no {
  ITEM *item;
  NO *proximo;
};

struct fila {
  NO *inicio;
  NO *fim;
  int tamanho;
};

FILA *fila_criar() {
  FILA *f = (FILA *)malloc(sizeof(FILA));
  if (f != NULL) {
    f->inicio = NULL;
    f->fim = NULL;
    f->tamanho = 0;
  }
  return f;
}

void fila_apagar(FILA **f) {
  if (f == NULL || *f == NULL) {
    return;
  }
  if (!fila_vazia(*f)) {
    NO *aux = (*f)->inicio;
    while (aux != NULL) {
      NO *temp = aux;
      aux = aux->proximo;
      free(temp);
    }
  }
  free(*f);
}

bool fila_vazia(FILA *f) {
  if (f == NULL)
    return true;
  if (f->inicio == NULL)
    return true;
  else
    return false;
}
  
bool fila_cheia(FILA *f) {
  if (f == NULL)
    return true;
  NO *aux = (NO *)malloc(sizeof(NO));
  if (aux == NULL) return true;
  free(aux);
  return false;
}

int fila_tamanho(FILA *f) {
  if (f == NULL) return -1;
  return f->tamanho;
}

ITEM *fila_inicio(FILA *f) {
  if (f == NULL) return NULL;
  return f->inicio->item;
}

bool fila_inserir(FILA *f, ITEM *item) {
  if (f == NULL || item == NULL) return false;
  if (fila_cheia(f)) return false;
  NO *no = (NO *) malloc(sizeof(NO));
  if (no == NULL) return false;
  no->item = item;
  no->proximo = NULL;
  if (fila_vazia(f)) {
    f->inicio = no;
  } else {
    f->fim->proximo = no;
  }
  f->fim = no;
  f->tamanho++;
  return true;
}

ITEM *fila_remover(FILA *f) {
  if (f == NULL || fila_vazia(f)) return NULL;
  NO *aux = f->inicio;
  f->inicio = f->inicio->proximo;
  if (f->inicio == NULL) {
    f->fim = NULL;
  }
  f->tamanho--;
  ITEM *item = aux->item;
  free(aux);
  return item;
}

void fila_imprimir(FILA *f){
  if (f == NULL) return;
  NO *aux = f->inicio;
  while (aux != NULL) {
    pessoa_imprimir(aux->item);
    aux = aux->proximo;
  }
}