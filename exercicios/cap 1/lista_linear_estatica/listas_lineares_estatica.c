/*
Introduzir um Menu que faça essas operações sobre uma lista linear

Menu que tem que ter
1. Inicializa Lista - OK
2. Insere elemento no Início
3. Insere elemento no Fim
4. Insere elemento no Meio (ordenado)
5. Exclui elemento do Inicio
6. Exclui elemento do Fim
7. Exclui no meio (dado específico)
8. Imprime a lista
9. Busca elemento lista
10. Libera Lista (destroi)
11. Total de elementos da lista - OK
12. Sair
*/

#include <stdio.h>
#include <locale.h>

#define MAX_VETOR 5

typedef struct Vetor
{
    int dados[MAX_VETOR];
    int fim, inicio;
} Tipo_Vetor;

void inicializa_vetor (Tipo_Vetor *V) {
    V->fim = 0;
    V->inicio = 0;
}

int tamanho_lista (Tipo_Vetor V) {
    return V.fim - V.inicio;
}

int lista_vazia (Tipo_Vetor V) {
    return V.inicio == V.fim;
}

int lista_cheia (Tipo_Vetor V) {
    return tamanho_lista(V) == MAX_VETOR;
}

int insere_inicio (Tipo_Vetor *V, int dado) {
    if(lista_cheia(*V)) {return 0;}

    if()
}

int insere_fim (Tipo_Vetor *V, int dado) {
    if(V->fim <= MAX_VETOR) {
        V->dados[V->fim] = dado;
        (V->fim)++;
        return 1;
    } else {
        return 0;
    }
}

void imprime_lista (Tipo_Vetor V) {
    for (int i = V.inicio; i < V.fim; i++) {
        printf(" %d, ", V.dados[i]);
    }
}

int exclui_inicio (Tipo_Vetor *V) {
    if(V->fim <= MAX_VETOR) {
        (V->inicio)++;
        return 1;
    } else {
        return 0;
    }
}

int exclui_fim (Tipo_Vetor *V) {
    if(V->fim <= MAX_VETOR) {
        (V->fim)--;
        return 1;
    } else {
        return 0;
    }
}

int busca_elemento (Tipo_Vetor V, int dado) {
    for(int i = V.inicio; i < V.fim; i++) {
        if(V.dados[i] == dado) {
            printf("O elemento %d está na lista e na %d° posição\n", dado, i - V.inicio + 1);
            return i;
        } 
    }
    printf("Elemento não encontrado na lista\n");
    return 0;
}

int insere_meio(Tipo_Vetor *V, int dado) {
    if(V->fim <= MAX_VETOR) {
        int pos = V->inicio;
        while(pos < V->fim && V->dados[pos] < dado) {
            pos++;
        }
        for(int i = V->fim; i > pos; i--) {
            V->dados[i] = V->dados[i-1];
        }

        V->dados[pos] = dado;
        (V->fim)++;
        return 1;
    } else {
        return 0;
    }
    
}

int exclui_meio(Tipo_Vetor *V, int dado) {
    int pos = -1;
    for (int i = V->inicio; i < V->fim; i++)
        if (V->dados[i] == dado) { 
            pos = i; 
            break; 
        }

    if (pos == -1) return 0;

    for (int i = pos; i < V->fim - 1; i++)
        V->dados[i] = V->dados[i + 1];

    (V->fim)--;
    return 1;
}

int main () {
    int opcao_menu = 0;
    Tipo_Vetor vetor;

    printf("\n\tEstruturas de Dados - Listas Lineares\n\n");

    inicializa_vetor(&vetor);
    insere_inicio(&vetor, 2);
    insere_fim(&vetor, 10);
    imprime_lista(vetor);
    // exclui_inicio(&vetor);
    printf("\n");
    printf("\n");
    imprime_lista(vetor);
    printf("\n");
    tamanho_lista(vetor);
    busca_elemento(vetor, 10);
    // do {
    //     printf("Digite a opção desejada");
    //     int retorno_opcao = scanf("%d", &opcao_menu);
    // } while(retorno_opcao < 1 && retorno_opcao > 12);

    // libera_lista(&vetor);
    // imprime_lista(vetor);

    return 0;
}