#include <stdio.h>

int main() {
    int m, i, contDivisores;
    long long fatorial, soma;

    while (1) {
        printf("Digite um número positivo (0 ou negativo para encerrar): ");
        scanf("%d", &m);

        if (m <= 0) {
            break;
        }

        // Caso 1: número par
        if (m % 2 == 0) {
            contDivisores = 0;
            for (i = 1; i <= m; i++) {
                if (m % i == 0) {
                    contDivisores++;
                }
            }
            printf("O número %d é par e possui %d divisores.\n\n", m, contDivisores);
        }

        // Caso 2: ímpar e menor que 10
        else if (m < 10) {
            fatorial = 1;
            for (i = 1; i <= m; i++) {
                fatorial *= i;
            }
            printf("O número %d é ímpar e menor que 10. Seu fatorial é: %lld\n\n", m, fatorial);
        }

        // Caso 3: ímpar e maior ou igual a 10
        else {
            soma = 0;
            for (i = 1; i <= m; i++) {
                soma += i;
            }
            printf("O número %d é ímpar e >= 10. Soma de 1 até %d é: %lld\n\n", m, m, soma);
        }
    }

    printf("Fim do programa.\n");
    return 0;
}
