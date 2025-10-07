#include "deque.h"
#include <stdio.h>

int main() {
    DEQUE *d = deque_criar();
    ITEM *i = pessoa_criar("João", 20, "1234567890");
    deque_inserir_inicio(d, i);
    deque_imprimir(d);
    printf("0 -------------------------------------\n");
    ITEM *i2 = pessoa_criar("Maria", 21, "1234567890");
    deque_inserir_fim(d, i2);
    printf("1 -------------------------------------\n");
    deque_imprimir(d);
    printf("1 -------------------------------------\n");
    deque_imprimir(d);
    ITEM *i3 = deque_remover_inicio(d);
    printf("2 -------------------------------------\n");
    printf("Removido: %s\n", pessoa_get_nome(i3));
    printf("3 -------------------------------------\n");
    deque_imprimir(d);
    ITEM *i4 = deque_remover_fim(d);
    printf("4 -------------------------------------\n");
    printf("Removido: %s\n", pessoa_get_nome(i4));
    printf("5 -------------------------------------\n");
    deque_imprimir(d);
    int tamanho = deque_tamanho(d);
    ITEM *i7 = pessoa_criar("João", 20, "1234567890");
    deque_inserir_inicio(d, i7);
    ITEM *i8 = pessoa_criar("Maria", 21, "1234567890");
    deque_inserir_fim(d, i8);
    printf("6 -------------------------------------\n");
    deque_imprimir(d);
    printf("Tamanho da deque: %d\n", tamanho);
    printf("7 -------------------------------------\n");
    ITEM *i5 = deque_inicio(d);
    printf("Inicio da deque: %s\n", pessoa_get_nome(i5));
    printf("8 -------------------------------------\n");
    ITEM *i6 = deque_fim(d);
    printf("Fim da deque: %s\n", pessoa_get_nome(i6));
    deque_apagar(&d);
    return 0;
}