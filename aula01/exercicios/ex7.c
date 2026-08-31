#include <stdio.h>
int main() {
    printf("Busca Vetor \n");
    int busca; 
    int nums[10];

    for (int i = 0; i < 10; i++) {
        printf("num %i:", i+1);
        scanf("%i", &nums[i]); 
    }

    printf("Digite a busca:");
    scanf("%i", &busca); 
    
    if (busca >= 1 && busca <= 10) {
        printf("O valor na posicao %d e: %d\n", busca, nums[busca - 1]);
    } else {
        printf("Posicao invalida!\n");
    }
    
}