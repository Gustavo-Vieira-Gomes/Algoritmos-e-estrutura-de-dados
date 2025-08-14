#include "circulo.h"
#include "ponto.h"
#include <stdlib.h>
#include <math.h>
#include <stdio.h>

struct circulo_ {
    PONTO *centro;
    float raio;
};

CIRCULO *circulo_criar(PONTO *p, float raio) {
    CIRCULO *c = (CIRCULO *)malloc(sizeof(CIRCULO));
    if (c != NULL) {
        c->centro = p;
        c->raio = raio;
    }
    return c;
}

void circulo_apagar(CIRCULO *c) {
    free(c);
}

float circulo_area(CIRCULO *c) {
    if (c == NULL) {
        return 0;
    }
    return 3.14 * c->raio * c->raio;
}

void distancia(CIRCULO *c, PONTO *p) {
    float distancia;
    if (c == NULL || p == NULL) {
        return;
    }
    distancia = sqrt(pow(ponto_get_x(p) - ponto_get_x((c->centro)), 2) + pow(ponto_get_y(p) - ponto_get_y(c->centro), 2));
    if (distancia < c->raio) {
        printf("O ponto é interior à circunferência.\nDistância: %.2f\n", distancia);
    } else if (distancia == c->raio) {
        printf("O ponto pertence à circunferência.\nDistância: %.2f\n", distancia);
    } else {
        printf("O ponto é exterior à circunferência.\nDistância: %.2f\n", distancia);
    }
}
