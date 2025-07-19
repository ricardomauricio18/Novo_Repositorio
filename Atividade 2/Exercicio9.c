#include <stdio.h>

int main() {
    int valor;
    int maior, menor;
    int i;

    printf("Digite 50 valores inteiros:\n");

    for (i = 0; i < 50; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%d", &valor);

        if (i == 0) {

            maior = valor;
            menor = valor;
        } else {
            if (valor > maior) {
                maior = valor;
            }
            if (valor < menor) {
                menor = valor;
            }
        }
    }

    printf("\nMaior valor digitado: %d\n", maior);
    printf("Menor valor digitado: %d\n", menor);

    return 0;
}
