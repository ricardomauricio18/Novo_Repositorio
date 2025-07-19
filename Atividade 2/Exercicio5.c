#include <stdio.h>

int main() {
    int valor, soma = 0, quantidade = 0;
    float media;

    printf("Digite valores inteiros positivos (negativo para encerrar):\n");

    while (1) {
        scanf("%d", &valor);

        if (valor < 0) {
            break; 
        }

        soma += valor;
        quantidade++;
    }

    if (quantidade == 0) {
        printf("Nenhum valor positivo foi digitado.\n");
    } else {
        media = (float)soma / quantidade;
        printf("Média aritmética: %.2f\n", media);
    }

    return 0;
}
