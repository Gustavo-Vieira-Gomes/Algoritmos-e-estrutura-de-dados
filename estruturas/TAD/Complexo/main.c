#include "complexo.h"

int main() {
    COMPLEXO *c1 = complexo_criar(1, 2);
    COMPLEXO *c2 = complexo_criar(3, 4);
    complexo_imprimir(c1);
    complexo_imprimir(c2);
    COMPLEXO *c3 = complexo_somar(c1, c2);
    complexo_imprimir(c3);
    COMPLEXO *c4 = complexo_subtrair(c1, c2);
    complexo_imprimir(c4);
    COMPLEXO *c5 = complexo_multiplicar(c1, c2);
    complexo_imprimir(c5);
    COMPLEXO *c6 = complexo_dividir(c1, c2);
    complexo_imprimir(c6);
    complexo_apagar(c1);
    complexo_apagar(c2);
    complexo_apagar(c3);
    complexo_apagar(c4);
    complexo_apagar(c5);
    complexo_apagar(c6);
    return 0;
}