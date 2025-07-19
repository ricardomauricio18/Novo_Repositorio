#include <stdio.h>

int main() {
    int n, m;
    int i, j;
    unsigned long long fatorial, soma;

    
    do {
        printf("Digite quantos valores deseja processar: ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("Valor invalido! Digite um numero inteiro positivo.\n");
        }
    } while (n <= 0);

   
    for (i = 1; i <= n; i++) {
       
        do {
            printf("\nDigite o valor %d (positivo): ", i);
            scanf("%d", &m);
            if (m <= 0) {
                printf("Valor invalido! Tente novamente.\n");
            }
        } while (m <= 0);

       
        soma = 0;
        for (j = 1; j <= m; j++) {
            soma += j;
        }

 
        fatorial = 1;
        for (j = 1; j <= m; j++) {
            fatorial *= j;
        }

        printf("Valor: %d | Somatorio: %llu | Fatorial: %llu\n", m, soma, fatorial);
    }

    return 0;
}
