#include <stdio.h>
#include <locale.h>

typedef struct Lista_Dupla
{
    int dado;
    struct Lista_Dupla *prox, *ant;
} Lista_Dupla;

void instanciar_lista (Lista_Dupla **L) {
    *L = NULL;
}

int inserir_fim (Lista_Dupla **L, int dado) {
    Lista_Dupla *no = (Lista_Dupla*) malloc(sizeof(Lista_Dupla));
    if(no == NULL) {
        return 0;
    }
    no->prox = NULL;
    no->dado = dado;
    Lista_Dupla *aux = *L;
    while(aux->prox != NULL) {
        aux = aux->prox;
    }
    aux->prox = no;
    no->ant = aux;
    return 1;
}

int main () {
    return 0;
}