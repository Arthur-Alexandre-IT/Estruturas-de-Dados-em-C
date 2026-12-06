/*
EXERCÍCIOS – Lista Linear Encadeada

1. Desenvolva um programa em C que realiza operações com conjuntos
(união, intersecção e diferença), utilizando listas lineares encadeadas
para representar os conjuntos (A, B e R). O usuário informa quantos
elementos (números inteiros) desejar.
*/

#include <stdio.h>
#include <locale.h>

typedef struct Lista_Encadeada
{
    int dado;
    struct Lista_Encadeada *prox;
} Lista_Encadeada;

int instanciar_lista (Lista_Encadeada **L) {
    *L = NULL;
}

int inserir_fim (Lista_Encadeada **L, int dado) {
    Lista_Encadeada *no = (Lista_Encadeada*) malloc(sizeof(Lista_Encadeada));
    Lista_Encadeada *aux = *L;
    while(aux->prox != NULL) {
        aux = aux->prox;
    }
    aux->prox = no;
    no->prox = NULL;
    return 1;
}


int main () {
    
    return 0;
}