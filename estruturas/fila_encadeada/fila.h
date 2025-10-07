#ifndef FILA_H
#define FILA_H

#include <stdbool.h>
#include "../TAD/Pessoa/pessoa.h"

typedef struct pessoa ITEM;
typedef struct no NO;
typedef struct fila FILA;

FILA *fila_criar();
void fila_apagar(FILA **fila);
bool fila_vazia(FILA *fila);
bool fila_cheia(FILA *fila);
int fila_tamanho(FILA *fila);
ITEM *fila_inicio(FILA *fila);
bool fila_inserir(FILA *fila, ITEM *item);
ITEM *fila_remover(FILA *fila);
void fila_imprimir(FILA *fila);

#endif