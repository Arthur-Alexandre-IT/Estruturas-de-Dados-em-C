#include <stdio.h>
#include <locale.h>

typedef struct No_Pilha {
    struct No_Pilha *prox;
    int dado;
} No_Pilha;

typedef struct Pilha {
    No_Pilha *topo;
} Pilha;

Pilha* inicializar_pilha(void) {
    Pilha *p = (Pilha*) malloc(sizeof(Pilha));
    if(p != NULL) {
        p->topo = NULL;
    }
    return p;
}

void push() {

}

void pop() {

}

int stack_pop(Pilha) {
        
}

void liberar_pilha () {

}

int main () {
    return 0;
}