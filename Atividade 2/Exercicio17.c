#include <stdio.h>

int main() {
    int m, n, i, soma;

    while (1) {
        printf("Digite os valores de m e n (ambos positivos, 0 ou negativo para encerrar):\n");
        printf("m: ");
        scanf("%d", &m);
        printf("n: ");
        scanf("%d", &n);

        if (m <= 0 || n <= 0) {
            break;
        }

        soma = 0;
        for (i = 0; i < n; i++) {
            soma += m + i; 
        }

        printf("Soma dos %d inteiros a partir de %d: %d\n\n", n, m, soma);
    }

    printf("Fim do programa.\n");

    return 0;
}
