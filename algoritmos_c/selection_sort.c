#include <stdio.h>

void selectionSort(int *V, int N)
{

    int i, j, menor, troca;

    for (i = 0; i < N - 1; i++)
    {
        menor = i;
        for (j = i + 1; j < N; j++)
        {
            if (V[j] < V[menor])
            {
                menor = j;
            }
        }

        if (i != menor)
        {
            troca = V[i];
            V[i] = V[menor];
            V[menor] = troca;
        }
    }
}

int main()
{

    int v[5] = {23, 4, 67, -8, 21};

    selectionSort(v, 5);

    for (int i = 0; i < 4; i++)
    {
        printf("%d, ", v[i]);
    }
    printf("%d\n", v[4]);

    return 0;
}