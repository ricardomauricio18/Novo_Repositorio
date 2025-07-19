#include <stdio.h>

int main() {
    int numero;
    long long produtorio = 1; 
    int temPar = 0;  

    printf("Digite números inteiros positivos (0 para encerrar):\n");

    while (1) {
        scanf("%d", &numero);

        if (numero == 0) {
            break;
        }

        if (numero < 0) {
            printf("Número negativo ignorado.\n");
            continue;
        }

        if (numero % 2 == 0) {
            produtorio *= numero;
            temPar = 1;
        }
    }

    if (temPar) {
        printf("\nProdutório dos números pares: %lld\n", produtorio);
    } else {
        printf("\nNenhum número par foi digitado.\n");
    }

    return 0;
}
