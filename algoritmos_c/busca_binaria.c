#include <stdio.h>

int buscaBinaria(int *V, int N, int elem)
{

    int inicio, fim;
    inicio = 0;
    fim = N - 1;
    int meio;

    while (inicio <= fim)
    {
        meio = (inicio + fim) / 2;

        if (V[meio] == elem)
        {
            return meio;
        }
        else if (V[meio] > elem)
        {
            fim = meio - 1;
        }
        else
        {
            inicio = meio + 1;
        }
    }

    return -1;
}

int main()
{

    int v[5] = {-8, 4, 21, 23, 67};
    int indice;

    indice = buscaBinaria(v, 5, 88);

    printf("%d\n", indice);

    return 0;
}