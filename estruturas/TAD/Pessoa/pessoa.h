#ifndef PESSOA_H
#define PESSOA_H

#include <stdbool.h>

typedef struct pessoa PESSOA;

PESSOA *pessoa_criar(char *nome, int idade, char* cpf);
void pessoa_apagar(PESSOA *p);
void pessoa_imprimir(PESSOA *p);

char* pessoa_get_nome(PESSOA *p);
int pessoa_get_idade(PESSOA *p);
char* pessoa_get_cpf(PESSOA *p);

void pessoa_set_nome(PESSOA *p, char *nome);
void pessoa_set_idade(PESSOA *p, int idade);
void pessoa_set_cpf(PESSOA *p, char *cpf);

bool pessoa_igual(PESSOA *p1, PESSOA *p2);
int pessoa_comparar(PESSOA *p1, PESSOA *p2);

#endif
