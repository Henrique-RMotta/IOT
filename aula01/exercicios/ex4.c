#include <stdio.h>

#include <stdio.h>

int main() {
    printf("Programa maior numero:\n");
    int nums[3];

    // 1. Leitura dos dados
    for (int i = 0; i < 3; i++) {
        printf("Numero %i: ", i + 1);
        scanf("%i", &nums[i]);
    }

    // 2. Assume que o primeiro e o maior
    int maior = nums[0];

    // 3. Compara com os demais (comeca do indice 1)
    for (int i = 1; i < 3; i++) {
        if (nums[i] > maior) {
            maior = nums[i]; 
        }
    }

    printf("\nO maior numero e: %i\n", maior);
    return 0;
}