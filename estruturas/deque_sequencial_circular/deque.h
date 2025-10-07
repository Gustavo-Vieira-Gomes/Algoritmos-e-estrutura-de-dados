#ifndef DEQUE_H
#define DEQUE_H

#include <stdbool.h>
#include "../TAD/Pessoa/pessoa.h"

#define TAM 100
typedef struct pessoa ITEM;
typedef struct deque DEQUE;

DEQUE *deque_criar();
void deque_apagar(DEQUE **deque);
bool deque_vazia(DEQUE *deque);
bool deque_cheia(DEQUE *deque);
int deque_tamanho(DEQUE *deque);
ITEM *deque_inicio(DEQUE *deque);
ITEM *deque_fim(DEQUE *deque);
bool deque_inserir_inicio(DEQUE *deque, ITEM *item);
bool deque_inserir_fim(DEQUE *deque, ITEM *item);
ITEM *deque_remover_inicio(DEQUE *deque);
ITEM *deque_remover_fim(DEQUE *deque);
void deque_imprimir(DEQUE *deque);

#endif