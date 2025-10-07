#ifndef COMPLEXO_H
#define COMPLEXO_H

#include <stdbool.h>

typedef struct complexo COMPLEXO;

COMPLEXO *complexo_criar(double real, double imag);
void complexo_apagar(COMPLEXO *c);
double complexo_get_real(COMPLEXO *c);
double complexo_get_imag(COMPLEXO *c);
void complexo_set_real(COMPLEXO *c, double real);
void complexo_set_imag(COMPLEXO *c, double imag);

COMPLEXO *complexo_somar(COMPLEXO *c1, COMPLEXO *c2);
COMPLEXO *complexo_subtrair(COMPLEXO *c1, COMPLEXO *c2);
COMPLEXO *complexo_multiplicar(COMPLEXO *c1, COMPLEXO *c2);
COMPLEXO *complexo_dividir(COMPLEXO *c1, COMPLEXO *c2);
bool complexo_igual(COMPLEXO *c1, COMPLEXO *c2);
void complexo_imprimir(COMPLEXO *c);

#endif