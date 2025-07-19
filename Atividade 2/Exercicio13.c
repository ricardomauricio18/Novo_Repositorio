#include <stdio.h>

int main() {
    int n, i, j, valor;
    long long fatorial; 

    printf("Quantos valores serão lidos? ");
    scanf("%d", &n);

    printf("\nValor\tFatorial\n");
    printf("-----\t--------\n");

    for (i = 0; i < n; i++) {
        printf("Digite o %d valor: ", i + 1);
        scanf("%d", &valor);

        fatorial = 1;
        for (j = 1; j <= valor; j++) {
            fatorial *= j;
        }

        printf("%d\t%lld\n", valor, fatorial);
    }

    return 0;
}
