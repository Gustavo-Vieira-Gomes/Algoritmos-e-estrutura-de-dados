#include "lista.h"
#include <stdlib.h>
#include <string.h>

struct lista {
    ITEM *item[TAM];
    int tamanho;
    bool ordenada;
};

LISTA *lista_criar() {
    LISTA *l = (LISTA *)malloc(sizeof(LISTA));
    if (l != NULL) {
        l->tamanho = 0;
        l->ordenada = false;
    }
    return l;
}

void lista_apagar(LISTA **lista) {
    if (lista == NULL || *lista == NULL) {
        return;
    }
    free(*lista);
}

bool lista_vazia(LISTA *lista) {
    if (lista == NULL) return true;
    if (lista->tamanho == 0) return true;
    else return false;
}

bool lista_cheia(LISTA *lista) {
    if (lista == NULL) return true;
    if (lista->tamanho == TAM) return true;
    else return false;
}

int lista_tamanho(LISTA *lista) {
    if (lista == NULL) return -1;
    return lista->tamanho;
}

ITEM *lista_inicio(LISTA *lista) {
    if (lista == NULL) return NULL;
    if (lista->tamanho == 0) return NULL;
    return lista->item[0];
}

ITEM *lista_fim(LISTA *lista) {
    if (lista == NULL) return NULL;
    if (lista->tamanho == 0) return NULL;
    return lista->item[lista->tamanho - 1];
}

ITEM *lista_posicao(LISTA *lista, int posicao) {
    if (lista == NULL) return NULL;
    if (posicao < 0 || posicao >= lista->tamanho) return NULL;
    return lista->item[posicao];
}

ITEM *lista_buscar(LISTA *lista, char *nome) {
    if (lista == NULL) return NULL;
    for (int i = 0; i < lista->tamanho; i++) {
        if (strcmp(pessoa_get_nome(lista->item[i]), nome) == 0) return lista->item[i];
    }
    return NULL;
}

bool lista_inserir(LISTA *lista, ITEM *item) {
    if (lista == NULL || item == NULL) return false;
    if (lista_cheia(lista)) return false;
    if (lista_buscar(lista, pessoa_get_nome(item)) != NULL) return false;
    lista->item[lista->tamanho] = item;
    lista->tamanho++;
    return true;
}

ITEM *lista_remover(LISTA *lista, ITEM *item) {
    if (lista == NULL || item == NULL) return NULL;
    for (int i = 0; i < lista->tamanho; i++) {
        if (pessoa_igual(lista->item[i], item)) {
            ITEM *item = lista->item[i];
            lista->item[i] = NULL;
            lista->tamanho--;
            return item;
        }
    }
    return NULL;
}

bool lista_inserir_posicao(LISTA *lista, ITEM *item, int posicao) {
    if (lista == NULL || item == NULL) return false;
    if (lista_cheia(lista)) return false;
    if (posicao < 0 || posicao >= lista->tamanho) return false;
    lista->item[posicao] = item;
    lista->tamanho++;
    return true;
}

ITEM *lista_remover_posicao(LISTA *lista, int posicao) {
    if (lista == NULL) return NULL;
    if (posicao < 0 || posicao >= lista->tamanho) return NULL;
    ITEM *item = lista->item[posicao];
    lista->item[posicao] = NULL;
    lista->tamanho--;
    return item;
}

void lista_imprimir(LISTA *lista) {
    if (lista == NULL) return;
    for (int i = 0; i < lista->tamanho; i++) {
        pessoa_imprimir(lista->item[i]);
    }
}