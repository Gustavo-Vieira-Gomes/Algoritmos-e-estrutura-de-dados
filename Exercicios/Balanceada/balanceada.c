#include "Pilha.h"
#include "item.h"
#include <stdbool.h>
#include <stdlib.h>

bool balanceada(char *sequencia) {
  PILHA *pilha = pilha_criar();
  for (int i = 0; sequencia[i] != '\0'; i++) {
    if (sequencia[i] == '(' || sequencia[i] == '[' || sequencia[i] == '{') {
      pilha_empilhar(pilha, item_criar(sequencia[i]));
    } else if (sequencia[i] == ')' || sequencia[i] == ']' ||
               sequencia[i] == '}') {
      ITEM *item = pilha_topo(pilha);
      if (item == NULL) {
        return false;
      }
      if (sequencia[i] == ')') {
        if (item_get_chave(item) != '(') {
          return false;
        }
      } else if (sequencia[i] == ']') {
        if (item_get_chave(item) != '[') {
          return false;
        }
      } else if (sequencia[i] == '}') {
        if (item_get_chave(item) != '{') {
          return false;
        }
      }
      pilha_desempilhar(pilha);
    }
  }
  return pilha_vazia(pilha);
}