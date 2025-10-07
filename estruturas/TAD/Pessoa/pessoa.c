#include "pessoa.h"
#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

struct pessoa {
    char *nome;
    int idade;
    char *cpf;
};

PESSOA *pessoa_criar(char *nome, int idade, char* cpf) {
    if (nome == NULL || cpf == NULL || idade < 0) {
        return NULL;
    }

    PESSOA *p = (PESSOA *)malloc(sizeof(PESSOA));
    if (p == NULL) {
        return NULL;
    }
    p->nome = nome;
    p->idade = idade;
    p->cpf = cpf;
    return p;
}

void pessoa_apagar(PESSOA *p) {
    if (p == NULL) {
        return;
    }
    free(p);
}

void pessoa_imprimir(PESSOA *p) {
    if (p == NULL) {
        return;
    }
    printf("Nome: %s Idade: %d CPF: %s\n", p->nome, p->idade, p->cpf);
}

char* pessoa_get_nome(PESSOA *p) {
    if (p == NULL) {
        return NULL;
    }
    return p->nome;
}

int pessoa_get_idade(PESSOA *p) {
    if (p == NULL) {
        return 0;
    }
    return p->idade;
}

char* pessoa_get_cpf(PESSOA *p) {
    if (p == NULL) {
        return NULL;
    }

    return p->cpf;
}

void pessoa_set_nome(PESSOA *p, char *nome) {
    if (p == NULL) return;
    if (nome == NULL) return;

    p->nome = nome;
}

void pessoa_set_idade(PESSOA *p, int idade) {
    if (p == NULL || idade < 0) return;

    p->idade = idade;
}

void pessoa_set_cpf(PESSOA *p, char *cpf) {
    if (p == NULL || cpf == NULL) return;

    p->cpf = cpf;
}

bool pessoa_igual(PESSOA *p1, PESSOA *p2) {
    if (p1 == NULL || p2 == NULL) return false;

    if (p1->cpf == p2->cpf && p1->idade == p2->idade && p1->nome == p2->nome) return true;
    return false;
}

int pessoa_comparar(PESSOA *p1, PESSOA *p2) {
    if (p1 == NULL || p2 == NULL) return -1;

    if (p1->idade > p2->idade) return 1;
    else if (p1->idade < p2->idade) return 2;
    else return 0;
}