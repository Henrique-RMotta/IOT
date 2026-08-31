#include <stdio.h>

// A função altera diretamente a memória, então pode ser do tipo void
void trocar(int *a, int *b) {
    int temp = *a; // 1. Guarda o valor de 'a' na variável temporária
    *a = *b;       // 2. Copia o valor de 'b' para 'a'
    *b = temp;     // 3. Copia o valor guardado em 'temp' para 'b'
}

int main() {
    int num1 = 5; 
    int num2 = 10; 

    printf("Antes da troca:  num1 = %d, num2 = %d\n", num1, num2);

    // Passamos os endereços de memória de num1 e num2
    trocar(&num1, &num2);

    printf("Depois da troca: num1 = %d, num2 = %d\n", num1, num2);

    return 0; 
}