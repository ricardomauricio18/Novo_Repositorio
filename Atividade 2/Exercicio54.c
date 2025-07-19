#include <stdio.h>

int main() {
    double a, b, d;

    do {
        printf("Digite dois numeros diferentes:\n");
        printf("a = ");
        scanf("%lf", &a);
        printf("b = ");
        scanf("%lf", &b);
        if (a == b) {
            printf("Numeros iguais, digite novamente.\n");
        }
    } while (a == b);

    d = (b - a) / 3.0;

    printf("Intervalo dividido em 3 partes iguais:\n");
    printf("%.2lf, %.2lf, %.2lf, %.2lf\n", a, a + d, a + 2 * d, b);

    return 0;
}
