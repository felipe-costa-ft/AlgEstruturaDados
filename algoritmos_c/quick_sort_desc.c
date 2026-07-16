#include <stdio.h>

int particiona(int *V, int inicio, int fim)
{

    int pivo, dir, esq, aux;

    pivo = V[inicio];
    esq = inicio;
    dir = fim;

    while (esq < dir)
    {

        while (esq <= fim && V[esq] >= pivo)
        {
            esq++;
        }

        while (dir >= 0 && V[dir] < pivo)
        {
            dir--;
        }

        if (esq < dir)
        {
            aux = V[esq];
            V[esq] = V[dir];
            V[dir] = aux;
        }
    }

    V[inicio] = V[dir];
    V[dir] = pivo;
    return dir;
}

void quickSort(int *V, int inicio, int fim)
{

    int pivo;

    if (inicio < fim)
    {
        pivo = particiona(V, inicio, fim);
        quickSort(V, inicio, pivo - 1);
        quickSort(V, pivo + 1, fim);
    }
}

int main()
{

    int v[5] = {23, 4, 67, -8, 21};

    quickSort(v, 0, 4);

    for (int i = 0; i < 4; i++)
    {
        printf("%d, ", v[i]);
    }
    printf("%d\n", v[4]);

    return 0;
}