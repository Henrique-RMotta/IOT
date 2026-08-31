#include <stdio.h>

int main() {
    printf("Digita uma temperatura em graus celsius para ser transformada:"); 
    float temp;
    scanf("%f",&temp);
    printf("A temperatura em kelvin é:%f", temp + 273); 
    return 0;
}