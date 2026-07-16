#include <stdio.h>

void bubbleSort(int *V, int N)
{
    int i, continua, aux, fim = N;
    do
    {
        continua = 0;
        for (i = 0; i < fim - 1; i++)
        {
            if (V[i] >= V[i + 1])
            {
                aux = V[i];
                V[i] = V[i + 1];
                V[i + 1] = aux;
                continua = i;
            }
        }
        fim--;
    } while (continua != 0);
}

int main()
{

    int v[5] = {23, 4, 67, -8, 21};

    bubbleSort(v, 5);

    for (int i = 0; i < 4; i++)
    {
        printf("%d, ", v[i]);
    }
    printf("%d\n", v[4]);

    return 0;
}