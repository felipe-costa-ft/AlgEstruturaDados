#include <stdio.h>

void bubbleSort(int *V, int N)
{

    int aux;

    int continua = 0;

    for (int i = 0, fim = N - 1; i < fim; i++, fim--)
    {

        continua = 0;
        for (int j = 0; j < fim; j++)
        {

            if (V[j] < V[j + 1])
            {
                aux = V[j];
                V[j] = V[j + 1];
                V[j + 1] = aux;
                continua = 1;
            }
        }

        if (!continua)
        {
            break;
        }
    }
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