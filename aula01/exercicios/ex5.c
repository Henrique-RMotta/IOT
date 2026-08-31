#include <stdio.h>

int main() {
    printf("Calcular Fatorial \n"); 
    int num; 
    scanf("%i", &num);
    int fatorial = 1; 
    for (int i = 1; i <= num; i++) {
        fatorial *= i; 

    }
    printf("%i", fatorial);
    return 0; 
}