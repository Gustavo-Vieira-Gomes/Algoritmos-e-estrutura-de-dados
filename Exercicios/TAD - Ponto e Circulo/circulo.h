#ifndef CIRCULO_H
    #define CIRCULO_H

    #include "ponto.h"

    typedef struct circulo_ CIRCULO;
    CIRCULO *circulo_criar(PONTO *p, float raio);
    void circulo_apagar (CIRCULO* circ);
    float circulo_area (CIRCULO* circ);

    // Função de distância implementada aqui pois ponto.h já traz o header de pontos, que é necessário para a função
    void distancia(CIRCULO *c, PONTO *p); // distancia entre o centro do circulo e o ponto p

    PONTO *circulo_get_center(CIRCULO *c); // retorna o centro do circulo c
#endif


