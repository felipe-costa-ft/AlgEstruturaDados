#include <stdio.h>

#define MAX 100

void countingSort(int *V, int N)
{
    int i, j, k;
    int auxiliar[MAX];
    for (i = 0; i < MAX; i++)
    {
        auxiliar[i] = 0;
    }

    for (i = 0; i < N; i++)
    {
        auxiliar[V[i]]++;
    }

    for (i = 0, j = 0; j < MAX; j++)
    {
        for (k = auxiliar[j]; k > 0; k--)
            V[i++] = j;
    }
}

int main()
{

    int v[5] = {23, 4, 67, 8, 21};

    countingSort(v, 5);

    for (int i = 0; i < 4; i++)
    {
        printf("%d, ", v[i]);
    }
    printf("%d\n", v[4]);

    return 0;
}