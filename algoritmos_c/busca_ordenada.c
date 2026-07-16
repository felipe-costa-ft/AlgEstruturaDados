#include <stdio.h>

int buscaOrdenada(int *V, int N, int elem)
{

    for (int i = 0; i < N; i++)
    {
        if (V[i] == elem)
        {
            return i;
        }
        else if (V[i] > elem)
        {
            return -1;
        }
    }

    return -1;
}

int main()
{

    int v[5] = {-8, 4, 21, 23, 67};
    int indice;

    indice = buscaOrdenada(v, 5, 21);

    printf("%d\n", indice);

    return 0;
}