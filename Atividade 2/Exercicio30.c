#include <stdio.h>

int main() {
    int num;

    printf("Numeros impares entre 100 e 200:\n");

    for (num = 100; num <= 200; num++) {
        if (num % 2 == 1) {
            printf("%d\n", num);
        }
    }

    return 0;
}
