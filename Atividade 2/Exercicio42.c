#include <stdio.h>

int main() {
    int n;
    int H;

  
    do {
        printf("Digite um numero inteiro e positivo: ");
        scanf("%d", &n);

        if (n <= 0) {
            printf("Valor invalido! Tente novamente.\n");
        }
    } while (n <= 0);

    
    H = 10 * n;

    printf("Resultado da soma H = 10 * %d = %d\n", n, H);

    return 0;
}
