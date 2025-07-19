#include <stdio.h>

int main() {
    int numero;
    int intervalo1 = 0, intervalo2 = 0, intervalo3 = 0, intervalo4 = 0;

    printf("Digite números inteiros (negativo para encerrar):\n");

    while (1) {
        scanf("%d", &numero);

        if (numero < 0) {
            break;
        }

        if (numero >= 0 && numero <= 25) {
            intervalo1++;
        } else if (numero >= 26 && numero <= 50) {
            intervalo2++;
        } else if (numero >= 51 && numero <= 75) {
            intervalo3++;
        } else if (numero >= 76 && numero <= 100) {
            intervalo4++;
        } else {
        
            printf("Valor fora dos intervalos considerados.\n");
        }
    }

    printf("\nRESULTADO:\n");
    printf("[0, 25]     -> %d números\n", intervalo1);
    printf("[26, 50]    -> %d números\n", intervalo2);
    printf("[51, 75]    -> %d números\n", intervalo3);
    printf("[76, 100]   -> %d números\n", intervalo4);

    return 0;
}
