#include <stdio.h>
#include <locale.h>

typedef struct Lista_Josephus 
{
    int dado;
    struct Lista_Josephus *prox;
} Lista_Josephus;

int inicializa_lista (Lista_Josephus **L) {
    *L = NULL;
}

int insere_fim (Lista_Josephus **L, int dado) {
    Lista_Josephus *no = (Lista_Josephus *) malloc(sizeof(Lista_Josephus));
    if (no == NULL) {
        return 0;
    }

    no->dado = dado;
    no->prox = *L;

    Lista_Josephus *aux = *L;
    while (aux->prox != *L) {
        aux = aux->prox;
    }

    aux->prox = no;
    return 1;
}

void imprime_lista (Lista_Josephus *L) {
    while (L->prox != L) {
        printf(" %c, ", *L);
        L = L->prox;
    }
}

int elimina_soldado(Lista_Josephus **L, int n) {
    Lista_Josephus *aux = *L;
    int i = 0;
    while(i != n) {
        if(aux->prox == aux) {
            return 1;
        }
        aux->prox = aux->prox->prox;
        i++;
    }
    Lista_Josephus *temp = aux->prox;
    aux = aux->prox->prox;
    free(*temp);
    return 1;
}