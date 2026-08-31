#include <stdio.h>

float calcularMedia(float notas[], int tamanho) {
    float somaNotas = 0; 
    for (int i = 0; i < tamanho; i++) {
        somaNotas += notas[i];
    }
    return somaNotas / tamanho;
}

int main() {
    float notas[4];

    printf("Calculadora de Medias - Digite as 4 notas:\n"); 

    for (int i = 0; i < 4; i++) {
        printf("Nota %d: ", i + 1); 
        scanf("%f", &notas[i]);
    }

    
    float media = calcularMedia(notas, 4);

    if (media >= 7.0) {
        printf("\nMedia: %.2f - Aprovado!\n", media);
    } else if (media >= 5.0) {
        printf("\nMedia: %.2f - Recuperacao\n", media);
    } else {
        printf("\nMedia: %.2f - Reprovado\n", media);
    }

    return 0; 
}