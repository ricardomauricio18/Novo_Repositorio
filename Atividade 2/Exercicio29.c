#include <stdio.h>

int main() {
    int num;
    int soma = 0;
    int contador = 0;

    printf("Digite numeros inteiros (digite negativo para parar):\n");

    while (1) {
        printf("Numero: ");
        scanf("%d", &num);

        if (num < 0) {
            break; 
        }

        if (num >= 13 && num <= 73) {
            soma += num;
            contador++;
        }
    }

    if (contador > 0) {
        float media = (float) soma / contador;
        printf("Media dos numeros entre 13 e 73: %.2f\n", media);
    } else {
        printf("Nenhum numero entre 13 e 73 foi digitado.\n");
    }

    return 0;
}
