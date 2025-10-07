#include "complexo.h"
#include <stdio.h>
#include <stdlib.h>

struct complexo {
  double real;
  double imag;
};

COMPLEXO *complexo_criar(double real, double imag) {
  COMPLEXO *c = (COMPLEXO *)malloc(sizeof(COMPLEXO));
  if (c == NULL) {
    return NULL;
  }
  c->real = real;
  c->imag = imag;
  return c;
}

void complexo_apagar(COMPLEXO *c) {
  if (c == NULL) {
    return;
  }
  free(c);
}

double complexo_get_real(COMPLEXO *c) {
    if (c == NULL) {
        return 0;
    }
    return c->real;
}

double complexo_get_imag(COMPLEXO *c) {
    if (c == NULL) {
        return 0;
    }
    return c->imag;
}

void complexo_set_real(COMPLEXO *c, double real) {
    if (c == NULL) {
        return;
    }
    c->real = real;
}

void complexo_set_imag(COMPLEXO *c, double imag) {
    if (c == NULL) {
        return;
    }
    c->imag = imag;
}

COMPLEXO *complexo_somar(COMPLEXO *c1, COMPLEXO *c2) {
    if (c1 == NULL || c2 == NULL) {
        return NULL;
    }
    COMPLEXO *c = complexo_criar(c1->real + c2->real, c1->imag + c2->imag);
    return c;
}

COMPLEXO *complexo_subtrair(COMPLEXO *c1, COMPLEXO *c2) {
    if (c1 == NULL || c2 == NULL) {
        return NULL;
    }
    COMPLEXO *c = complexo_criar(c1->real - c2->real, c1->imag - c2->imag);
    return c;
}

COMPLEXO *complexo_multiplicar(COMPLEXO *c1, COMPLEXO *c2) {
    if (c1 == NULL || c2 == NULL) {
        return NULL;
    }

    COMPLEXO *c = complexo_criar(c1->real * c2->real - c1->imag * c2->imag, c1->real * c2->imag + c1->imag * c2->real);
    return c;
}

COMPLEXO *complexo_dividir(COMPLEXO *c1, COMPLEXO *c2) {
    if (c1 == NULL || c2 == NULL) {
        return NULL;
    }

    COMPLEXO *c = complexo_criar((c1->real * c2->real + c1->imag * c2->imag) / (c2->real * c2->real + c2->imag * c2->imag), (c1->imag * c2->real - c1->real * c2->imag) / (c2->real * c2->real + c2->imag * c2->imag));
    return c;
}

bool complexo_igual(COMPLEXO *c1, COMPLEXO *c2) {
    if (c1 == NULL || c2 == NULL) {
        return false;
    }
    return c1->real == c2->real && c1->imag == c2->imag;
}

void complexo_imprimir(COMPLEXO *c) {
    if (c == NULL) {
        return;
    }
    printf("%.2f + %.2fi\n", c->real, c->imag);
}
