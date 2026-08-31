#include <stdio.h>

int main()
{
    int num;
    printf("Sequência de Fibonacci, digite quantos termos desejar: \n");
    scanf("%i", &num);
    int seq[num];
    for (int i = 0; i < num; i++)
    {
        if (i == 0)
        {
            seq[i] = 0;
        }
        else if (i == 1)
        {
            seq[i] = 1;
        }
        else
        {
            // Soma os dois elementos anteriores do vetor
            seq[i] = seq[i - 1] + seq[i - 2];
        }

        // Imprime a posição (i + 1) e o valor correspondente
        printf("Termo %d: %d\n", i + 1, seq[i]);
    }

    return 0;
}