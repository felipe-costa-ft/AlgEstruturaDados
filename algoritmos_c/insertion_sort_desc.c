#include <stdio.h>

void insertionSort(int *V, int N)
{

    int atual, j;

    for (int i = 1; i < N; i++)
    {
        atual = V[i];

        for (j = i; j > 0 && atual > V[j - 1]; j--)
        {
            V[j] = V[j - 1];
        }

        V[j] = atual;
    }
}

int main()
{

    int v[5] = {23, 4, 67, -8, 21};

    insertionSort(v, 5);

    for (int i = 0; i < 4; i++)
    {
        printf("%d, ", v[i]);
    }
    printf("%d\n", v[4]);

    return 0;
}