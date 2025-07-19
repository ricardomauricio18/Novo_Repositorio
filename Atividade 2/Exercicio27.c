#include <stdio.h>

int main() {
    int i, valor;
    int maior = -1;        // valor menor que qualquer número positivo
    int menor = 1000000;   //  valor alto para garantir menor valor correto
    long long soma = 0;    // soma grande para evitar overflow com valores grandes
    float media;

    for (i = 0; i < 500; i++) {
        do {
            printf("Digite o %dº valor inteiro e positivo: ", i + 1);
            scanf("%d", &valor);

            if (valor <= 0) {
                printf("Valor invalido! Digite um numero inteiro positivo.\n");
            }
        } while (valor <= 0);

  
        if (valor > maior) {
            maior = valor;
        }

       
        if (valor < menor) {
            menor = valor;
        }

      
        soma += valor;
    }

    media = (float) soma / 500;

    printf("\nMaior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Media dos valores: %.2f\n", media);

    return 0;
}
