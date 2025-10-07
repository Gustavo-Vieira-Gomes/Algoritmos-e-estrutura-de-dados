#include "fila.h"
#include <stdio.h>

int main() {
    FILA *f = fila_criar();
    ITEM *i = pessoa_criar("João", 20, "1234567890");
    fila_inserir(f, i);
    ITEM *i2 = pessoa_criar("Maria", 21, "1234567890");
    fila_inserir(f, i2);
    int tamanho = fila_tamanho(f);
    printf("Tamanho da fila: %d\n", tamanho);
    ITEM *i3 = fila_inicio(f);
    printf("Inicio da fila: %s\n", pessoa_get_nome(i3));
    fila_imprimir(f);
    ITEM *i4 = fila_remover(f);
    printf("Removido: %s\n", pessoa_get_nome(i4));
    fila_imprimir(f);
    tamanho = fila_tamanho(f);
    printf("Tamanho da fila: %d\n", tamanho);
    ITEM *i5 = fila_inicio(f);
    printf("Inicio da fila: %s\n", pessoa_get_nome(i5));
    fila_apagar(&f);
    return 0;
}