#include <stdio.h>

int main() {
    int N, i;
    unsigned long long fatorial = 1;

    do {
        printf("Digite um numero inteiro positivo para calcular o fatorial: ");
        scanf("%d", &N);
        if (N < 0) {
            printf("Valor invalido! Tente novamente.\n");
        }
    } while (N < 0);

    for (i = 1; i <= N; i++) {
        fatorial *= i;
    }

    printf("O fatorial de %d eh: %llu\n", N, fatorial);

    return 0;
}
