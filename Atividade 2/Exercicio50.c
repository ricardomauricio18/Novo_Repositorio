#include <stdio.h>

int main() {
    int X, Y, i;
    unsigned long long potencia = 1;

  
    do {
        printf("Digite um valor inteiro positivo para X: ");
        scanf("%d", &X);
        if (X <= 0) {
            printf("Valor invalido! Tente novamente.\n");
        }
    } while (X <= 0);

    do {
        printf("Digite um valor inteiro positivo para Y: ");
        scanf("%d", &Y);
        if (Y < 0) {
            printf("Valor invalido! Tente novamente.\n");
        }
    } while (Y < 0);

    
    for (i = 1; i <= Y; i++) {
        potencia *= X;
    }

    printf("%d elevado a %d eh: %llu\n", X, Y, potencia);

    return 0;
}
