#include <stdio.h>

int main() {
    int n, i;
    double S = 0.0;  

    
    do {
        printf("Digite um valor inteiro e positivo para n: ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("Valor invalido! Tente novamente.\n");
        }
    } while (n <= 0);

   
    for (i = 1; i <= n; i++) {
        double termo = 1.0 / i;
        S += termo;
        printf("Termo %d: 1/%d = %.6f\n", i, i, termo);
    }

    
    printf("Valor final da soma S = %.6f\n", S);

    return 0;
}
