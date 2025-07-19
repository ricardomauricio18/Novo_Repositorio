#include <stdio.h>
#include <math.h>  

int main() {
    double X, termo;
    int i;

   
    do {
        printf("Digite um valor para X (diferente de 0): ");
        scanf("%lf", &X);

        if (X == 0) {
            printf("Valor invalido! X nao pode ser zero.\n");
        }
    } while (X == 0);

    printf("\n20 primeiros termos da serie:\n");

    for (i = 1; i <= 20; i++) {
        termo = 1.0 / pow(X, i); 
        printf("Termo %2d: 1 / %.0f^%d = %.10f\n", i, X, i, termo);
    }

    return 0;
}
