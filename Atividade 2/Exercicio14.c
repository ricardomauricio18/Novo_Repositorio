#include <stdio.h>

int main() {
    int valor;
    int soma = 0, total = 0;
    int positivos = 0, negativos = 0;
    float media, percentualPos, percentualNeg;

    printf("Digite valores inteiros (0 para encerrar):\n");

    while (1) {
        scanf("%d", &valor);

        if (valor == 0) {
            break;
        }

        soma += valor;
        total++;

        if (valor > 0) {
            positivos++;
        } else if (valor < 0) {
            negativos++;
        }
    }

    if (total == 0) {
        printf("\nNenhum valor foi digitado.\n");
    } else {
        media = (float)soma / total;
        percentualPos = (positivos * 100.0) / total;
        percentualNeg = (negativos * 100.0) / total;

        printf("\nRESULTADOS:\n");
        printf("Média aritmética: %.2f\n", media);
        printf("Quantidade de positivos: %d\n", positivos);
        printf("Quantidade de negativos: %d\n", negativos);
        printf("Percentual de positivos: %.2f%%\n", percentualPos);
        printf("Percentual de negativos: %.2f%%\n", percentualNeg);
    }

    return 0;
}

