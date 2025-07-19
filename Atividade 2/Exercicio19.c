#include <stdio.h>

int main() {
    int numero;
    int qtdePares = 0, qtdeImpares = 0, total = 0;
    int somaPares = 0, somaTotal = 0;
    float mediaPares = 0.0, mediaGeral = 0.0;

    printf("Digite números positivos (0 para encerrar):\n");

    while (1) {
        scanf("%d", &numero);

        if (numero == 0) {
            break;
        }

        if (numero < 0) {
            printf("Número negativo ignorado.\n");
            continue;
        }

        total++;
        somaTotal += numero;

        if (numero % 2 == 0) {
            qtdePares++;
            somaPares += numero;
        } else {
            qtdeImpares++;
        }
    }

    if (total > 0) {
        mediaGeral = (float)somaTotal / total;

        if (qtdePares > 0) {
            mediaPares = (float)somaPares / qtdePares;
        }

        printf("\nRESULTADOS:\n");
        printf("Quantidade de números pares: %d\n", qtdePares);
        printf("Quantidade de números ímpares: %d\n", qtdeImpares);
        printf("Média dos valores pares: %.2f\n", mediaPares);
        printf("Média geral dos números: %.2f\n", mediaGeral);
    } else {
        printf("\nNenhum número foi digitado.\n");
    }

    return 0;
}
