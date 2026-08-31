#include <stdio.h>

int main() {
    printf("Par ou Impar: ");
    int num; 
    scanf("%i", &num);
    num %2 == 0 ? printf("Par") : printf("Impar");
    return 0;
}