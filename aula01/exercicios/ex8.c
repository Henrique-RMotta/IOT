#include <stdio.h>

int main() {
    printf("Array inverso \n");
    int arr[5];

    for (int i = 0; i< 5; i++) {
        int num; 
        printf("Digite o num %i:",i + 1);
        scanf("%i",&arr[i]);
    }

    for (int i = 4; i >= 0; i --) {
        printf("%i \n",arr[i]);
    }
}