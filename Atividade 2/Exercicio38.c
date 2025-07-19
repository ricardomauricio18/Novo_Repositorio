#include <stdio.h>
#include <math.h>

int eh_primo(int num) {
    int i;
    if (num < 2) return 0;
    for (i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

int main() {
    int i;
    double produto = 1.0;  

    for (i = 92; i <= 1478; i++) {
        if (eh_primo(i)) {
            produto *= i;
        }
    }

    printf("Produto dos numeros primos entre 92 e 1478: %.2e\n", produto);

    return 0;
}
