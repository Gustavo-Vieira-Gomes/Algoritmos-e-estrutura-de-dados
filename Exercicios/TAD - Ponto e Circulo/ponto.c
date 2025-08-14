#include "ponto.h"
#include <stdlib.h>

struct ponto_ {
    float x;
    float y;
};


PONTO *ponto_criar(float x, float y) {
    PONTO *p = (PONTO *)malloc(sizeof(PONTO));
    if (p != NULL) {
        p->x = x;
        p->y = y;
    }
    return p;
}

void ponto_apagar(PONTO *p) {
    free(p);
}

bool ponto_set(PONTO *p, float x, float y) {
    if (p == NULL) {
        return false;
    }
    p->x = x;
    p->y = y;
    return true;
}

float ponto_get_x(PONTO *p) {
    if (p == NULL) {
        return 0;
    }
    return p->x;
}

float ponto_get_y(PONTO *p) {
    if (p == NULL) {
        return 0;
    }
    return p->y;
}