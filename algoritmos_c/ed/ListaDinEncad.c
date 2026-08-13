#include <stdio.h>
#include <stdlib.h>
#include "ListaDinEncad.h"

struct elemento
{
    struct aluno dados;
    struct elemento *prox;
};

typedef struct elemento Elem;

Lista *cria_lista()
{
    Lista *li = (Lista *)malloc(sizeof(Lista));
    if (li != NULL)
        *li = NULL;
    return li;
}

void libera_lista(Lista *li)
{
    if (li != NULL)
    {
        Elem *no;
        while ((*li) != NULL)
        {
            no = *li;
            *li = (*li)->prox;
            free(no);
        }
        free(li);
    }
}

int tamanho_lista(Lista *li)
{
    if (li == NULL)
        return 0;

    int count = 0;
    Elem *no = *li;
    while (no != NULL)
    {
        count++;
        no = no->prox;
    }

    return count;
}

int lista_cheia(Lista *li)
{
    return 0;
}

int lista_vazia(Lista *li)
{
    if (li == NULL)
        return 1;

    return *li == NULL;
}

int insere_lista_inicio(Lista *li, struct aluno al)
{
    if (li == NULL)
        return 0;

    Elem *no;
    no = (Elem *)malloc(sizeof(Elem));
    if (no == NULL)
        return 0;
    no->dados = al;
    no->prox = (*li);
    *li = no;
    return 1;
}

int insere_lista_final(Lista *li, struct aluno al)
{
    if (li == NULL)
        return 0;

    Elem *no;
    no = (Elem *)malloc(sizeof(Elem));
    if (no == NULL)
        return 0;
    no->dados = al;
    no->prox = NULL;

    if (*li == NULL)
    {
        *li = no;
    }
    else
    {
        Elem *aux;
        aux = *li;

        while (aux->prox != NULL)
            aux = aux->prox;

        aux->prox = no;
    }

    return 1;
}
