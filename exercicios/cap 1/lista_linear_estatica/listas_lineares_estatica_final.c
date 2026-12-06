/*
Introduzir um Menu que faça essas operações sobre uma lista linear

Menu que tem que ter
1. Inicializa Lista - OK
2. Insere elemento no Início - OK
3. Insere elemento no Fim - OK
4. Insere elemento no Meio (ordenado) - OK
5. Exclui elemento do Inicio - OK
6. Exclui elemento do Fim - OK
7. Exclui no meio (dado específico) - OK
8. Imprime a lista - OK
9. Busca elemento lista - OK
10. Libera Lista (destroi) - 
11. Total de elementos da lista - OK
12. Sair -
*/

#include <stdio.h>
#include <locale.h>
#define MAX_VETOR 5

typedef struct Lista_Estatica
{
    int dados[MAX_VETOR];
    int fim, inicio;
} Lista_Estatica;

void inicializa_lista(Lista_Estatica *V) {
    V->inicio = 0;
    V->fim = 0;
}

int insere_inicio(Lista_Estatica *V, int dado) {
    if (V->fim >= MAX_VETOR) {
        return 0;
    }
    for (int i = V->fim; i > V->inicio; i--) {
        V->dados[i] = V->dados[i-1];
    }
    V->dados[V->inicio] = dado;
    V->fim++;
    return 1;
}

int insere_fim(Lista_Estatica *V, int dado) {
    if (V->fim >= MAX_VETOR) {
        return 0;
    }
    V->dados[V->fim] = dado;
    V->fim++;
    return 1;
}

int insere_meio_ordenado(Lista_Estatica *V, int dado) {
    if (V->fim >= MAX_VETOR) {
        return 0;
    }

    int i = V->inicio;
    while(i < V->fim && V->dados[i] < dado) {
        i++;
    }

    for (int j = V->fim; j > i; j--) {
        V->dados[j+1] = V->dados[j];
    }
    V->dados[i] = dado;
    V->fim++;
    return 1;
}

int exclui_inicio(Lista_Estatica *V) {
    if (V->fim == V->inicio) {
        return 0;
    }
    for (int i = V->inicio; i < V->fim-1; i++) {
        V->dados[i] = V->dados[i+1];
    }
    V->fim--;
    return 1;
}

int exclui_fim(Lista_Estatica *V) {
    if (V->fim == V->inicio) {
        return 0;
    }
    V->fim--;
    return 1;
}

int exclui_meio(Lista_Estatica *V, int dado) {
    if (V->fim == V->inicio) {
        return 0;
    }
    for (int i = V->inicio; i < V->fim-1; i++) {
        if (V->dados[i] == dado) {
            for(int j = i; j < V->fim; j++) {
                V->dados[j] = V->dados[j+1];
            }
            V->fim--;
            return 1;
        }
    }
    return 0;
}

void imprime_lista(Lista_Estatica V) {
    for (int i = V.inicio; i < V.fim; i++) {
        printf("%d , ", V.dados[i]);
    }
}

int busca_elemento(Lista_Estatica V, int dado) {
    for (int i = V.inicio; i < V.fim; i++) {
        if (V.dados[i] == dado) {
            return i;
        }
    }
    return -1;
}

void libera_lista(Lista_Estatica *V) {
    V->inicio = 0;
    V->fim = 0;
}

int total_elementos(Lista_Estatica V) {
    return (V.fim) - V.inicio;
}

int main () {
    
    return 0;
}