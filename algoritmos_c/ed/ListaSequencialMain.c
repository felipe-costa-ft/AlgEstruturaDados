#include <stdio.h>
#include <stdlib.h>
#include "ListaSequencial.h"
int main()
{
    float d;
    Lista *li;

    struct aluno al1, al2;

    al1.matricula = 001;
    al1.n1 = 5;
    al1.n2 = 6;
    al1.n3 = 7;

    al1.matricula = 002;
    al1.n1 = 5;
    al1.n2 = 6;
    al1.n3 = 7;

    li = cria_lista();

    insere_lista_final(li, al1);
    insere_lista_inicio(li, al2);

    printf("tamanho: %d\n", tamanho_lista(li));

    remove_lista_inicio(li);

    printf("tamanho: %d\n", tamanho_lista(li));

    return 0;
}