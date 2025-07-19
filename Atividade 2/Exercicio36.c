#include <stdio.h>

int main() {
    int N, i, num, j;
    unsigned long long fatorial; 

    
    do {
        printf("Quantos valores deseja calcular o fatorial? ");
        scanf("%d", &N);
        if (N <= 0) {
            printf("Valor invalido! Digite um numero positivo.\n");
        }
    } while (N <= 0);

    for (i = 1; i <= N; i++) {
        
        do {
            printf("Digite o %dº valor inteiro positivo: ", i);
            scanf("%d", &num);
            if (num < 0) {
                printf("Numero invalido!\n");
            }
        } while (num < 0);

        
        fatorial = 1;
        for (j = 1; j <= num; j++) {
            fatorial *= j;
        }

        
        printf("Numero: %d --> Fatorial: %llu\n\n", num, fatorial);
    }

    return 0;
}

