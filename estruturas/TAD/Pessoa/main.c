#include "pessoa.h"
#include <stdio.h>

int main() {
    PESSOA *p1 = pessoa_criar("João", 20, "1234567890");
    PESSOA *p2 = pessoa_criar("Maria", 21, "1234567890");
    pessoa_imprimir(p1);
    pessoa_imprimir(p2);
    pessoa_set_nome(p1, "Pedro");
    pessoa_set_idade(p1, 22);
    pessoa_set_cpf(p1, "1234567890");
    pessoa_set_nome(p2, "Joana");
    pessoa_set_idade(p2, 23);
    pessoa_set_cpf(p2, "1234567890");
    pessoa_imprimir(p1);
    pessoa_imprimir(p2);
    if (pessoa_igual(p1, p2)) {
        printf("As pessoas são iguais\n");
    } else {
        printf("As pessoas são diferentes\n");
    }
    if (pessoa_comparar(p1, p2) == 0) {
        printf("As pessoas têm a mesma idade\n");
    }
    if (pessoa_comparar(p1, p2) == 1) {
        printf("A pessoa 1 é mais velha que a pessoa 2\n");
    } else if (pessoa_comparar(p1, p2) == 2) {
        printf("A pessoa 2 é mais velha que a pessoa 1\n");
    }
    pessoa_apagar(p1);
    pessoa_apagar(p2);
    return 0;
}