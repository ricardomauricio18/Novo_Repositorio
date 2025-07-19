#include <stdio.h>

int main() {
    int n, a1, r;
    int i, termo, soma = 0;

    printf("Digite o número de termos da PA (n): ");
    scanf("%d", &n);

    printf("Digite o primeiro termo (a1): ");
    scanf("%d", &a1);

    printf("Digite a razão da PA (r): ");
    scanf("%d", &r);

    printf("\nOs %d termos da progressão são:\n", n);

    for (i = 0; i < n; i++) {
        termo = a1 + i * r;
        printf("%d ", termo);
        soma += termo;
    }

    printf("\nSoma dos termos: %d\n", soma);

    return 0;
}
