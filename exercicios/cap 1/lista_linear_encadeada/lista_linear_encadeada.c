/*
    Estruturas de Dados - Listas Lineares (alocacao sequencial / vetor)

    Introduzir um Menu que faça essas operações sobre uma lista linear

    Menu:
     1. Inicializa Lista
     2. Insere elemento no Inicio - OK
     3. Insere elemento no Fim - OK
     4. Insere elemento no Meio (ordenado) - OK
     5. Exclui elemento do Inicio - OK
     6. Exclui elemento do Fim - OK
     7. Exclui no meio (dado especifico)
     8. Imprime a lista
     9. Busca elemento na lista
    10. Libera Lista (destroi)
    11. Total de elementos da lista
    12. Sair
*/

#include <stdio.h>
#include <locale.h>

typedef struct Lista_Dinamica {
    int dado;
    struct Lista_Dinamica *prox;
} Lista_Dinamica;

void inicializa_lista(Lista_Dinamica **L) {
    *L = NULL;
}

int insere_inicio(Lista_Dinamica **L, int dado) {
    Lista_Dinamica *no = (Lista_Dinamica*) malloc(sizeof(Lista_Dinamica));
    if(no == NULL) {
        return 0;
    }
    no->dado = dado;
    no->prox = *L;
    *L = no;

    return 1;
}

int insere_fim(Lista_Dinamica **L, int dado) {
    Lista_Dinamica *no = (Lista_Dinamica*) malloc(sizeof(Lista_Dinamica));
    if(no == NULL) {
        return 0;
    }

    no->dado = dado;
    no->prox = NULL;
    
    if (*L == NULL) {
        *L = no;
    }

    Lista_Dinamica *aux = *L;

    while (aux->prox != NULL) {
        aux = aux->prox;
    }
    aux->prox = no;
    return 1;
}

int insere_meio (Lista_Dinamica **L, int dado) {
    Lista_Dinamica *no = (Lista_Dinamica*) malloc(sizeof(Lista_Dinamica));
    if(no == NULL) {
        return 0;
    }

    if (*L == NULL || dado < (*L)->dado) {
        no->prox = *L;
        *L = no;
        return 1;
    }

    Lista_Dinamica *aux = *L;

    while (aux->prox != NULL && aux->dado < dado) {
        aux = aux->prox;
    }
    if(aux->prox == NULL) {
        aux->prox = no;
        no->prox = NULL;
        return 1;
    }
    no->prox = aux->prox;
    aux->prox = no;
    return 1;
}

int exclui_inicio (Lista_Dinamica **L) {
    if(*L == NULL) {
        return 0;
    }
    Lista_Dinamica *temp = *L;
    *L = (*L)->prox;
    free(temp);
    return 1;
}

int exclui_fim (Lista_Dinamica **L) {
    if (*L == NULL) {
        return 0;
    }

    if ((*L)->prox == NULL) {
        free(*L);
        *L=NULL;
        return 1;
    }

    Lista_Dinamica *aux = *L;
    while (aux->prox->prox != NULL) {
        aux = aux->prox;
    }
    free(aux->prox);
    aux->prox = NULL;
    return 1;
}

int exclui_meio(Lista_Dinamica **L, int dado) {
    if (*L == NULL) {
        return 0;
    }
    Lista_Dinamica *aux = *L;
    while (aux->prox->prox != NULL && aux->dado != dado) {
        aux = aux->prox;
    }
    if (aux->prox->dado = dado) {
        aux->prox = aux->prox->prox;
        return 1;
    }
}



int main () {
    return 0;
}