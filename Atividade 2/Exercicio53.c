#include <stdio.h>
#include <stdbool.h>

bool ehPrimo(int num) {
    int i;  
    if (num <= 1) return false;
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int count = 0;
    int num = 2;

    printf("20 primeiros numeros primos:\n");

    while (count < 20) {
        if (ehPrimo(num)) {
            printf("%d ", num);
            count++;
        }
        num++;
    }

    printf("\n");

    return 0;
}

