#include "pilha.h"
#include <stdio.h>


int main() {
    PILHA *p = pilha_criar();
    ITEM *i = pessoa_criar("João", 20, "1234567890");
    pilha_empilhar(p, i);
    ITEM *i2 = pessoa_criar("Maria", 21, "1234567890");
    pilha_empilhar(p, i2);
    pilha_imprimir(p);
    int tamanho = pilha_tamanho(p);
    printf("Tamanho da pilha: %d\n", tamanho);
    ITEM *i3 = pilha_topo(p);
    printf("Topo da pilha: %s\n", pessoa_get_nome(i3));
    pilha_desempilhar(p);
    pilha_imprimir(p);
    tamanho = pilha_tamanho(p);
    printf("Tamanho da pilha: %d\n", tamanho);
    pilha_apagar(&p);
    return 0;
}