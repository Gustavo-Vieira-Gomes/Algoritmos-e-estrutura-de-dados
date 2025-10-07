#ifndef LISTA_H
#define LISTA_H

#include <stdbool.h>
#include "../TAD/Pessoa/pessoa.h"

#define TAM 100
typedef struct pessoa ITEM;
typedef struct lista LISTA;

LISTA *lista_criar();
void lista_apagar(LISTA **lista);
bool lista_vazia(LISTA *lista);
bool lista_cheia(LISTA *lista);
int lista_tamanho(LISTA *lista);

ITEM *lista_inicio(LISTA *lista);
ITEM *lista_fim(LISTA *lista);
ITEM *lista_posicao(LISTA *lista, int posicao);
ITEM *lista_buscar(LISTA *lista, char *nome);

bool lista_inserir(LISTA *lista, ITEM *item);
ITEM *lista_remover(LISTA *lista, ITEM *item);

bool lista_inserir_posicao(LISTA *lista, ITEM *item, int posicao);
ITEM *lista_remover_posicao(LISTA *lista, int posicao);

void lista_imprimir(LISTA *lista);

#endif