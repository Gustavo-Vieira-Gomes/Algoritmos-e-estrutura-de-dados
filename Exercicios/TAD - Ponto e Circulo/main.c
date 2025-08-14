#include "ponto.h"
#include "circulo.h"
#include <stdio.h>

int main() {
    float x, y, raio, center_x, center_y;
    PONTO *p;
    CIRCULO *c;

    scanf("%f %f", &x, &y);
    p = ponto_criar(x, y);

    scanf("%f %f %f", &center_x, &center_y, &raio);
    c = circulo_criar(ponto_criar(center_x, center_y), raio);

    distancia(c, p);
    return 0;
}

