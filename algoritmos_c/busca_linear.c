#include <stdio.h>

int buscaLinear(int *V, int tamanho, int x)
{

    for (int i = 0; i < tamanho; i++)
    {
        if (V[i] == x)
            return i;
    }

    return -1;
}

int main()
{

    int v[5] = {23, 4, 67, -8, 21};
    int indice;

    indice = buscaLinear(v, 5, -88);

    printf("%d\n", indice);

    return 0;
}