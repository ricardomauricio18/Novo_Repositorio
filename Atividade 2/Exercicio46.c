#include <stdio.h>

int main() {
    char sexo, olhos, cabelos;
    int idade;
    int maior_idade = 0;
    int count_mulheres_verdes_louros = 0;
    int i;

    for (i = 1; i <= 500; i++) {
        printf("Pessoa %d\n", i);

     
        do {
            printf("Sexo (M/F): ");
            scanf(" %c", &sexo);
            sexo = toupper(sexo);
            if (sexo != 'M' && sexo != 'F') {
                printf("Entrada invalida! Digite M ou F.\n");
            }
        } while (sexo != 'M' && sexo != 'F');

        
        do {
            printf("Cor dos olhos (A - azuis, V - verdes, C - castanhos): ");
            scanf(" %c", &olhos);
            olhos = toupper(olhos);
            if (olhos != 'A' && olhos != 'V' && olhos != 'C') {
                printf("Entrada invalida! Digite A, V ou C.\n");
            }
        } while (olhos != 'A' && olhos != 'V' && olhos != 'C');

        
        do {
            printf("Cor dos cabelos (L - louros, C - castanhos, P - pretos): ");
            scanf(" %c", &cabelos);
            cabelos = toupper(cabelos);
            if (cabelos != 'L' && cabelos != 'C' && cabelos != 'P') {
                printf("Entrada invalida! Digite L, C ou P.\n");
            }
        } while (cabelos != 'L' && cabelos != 'C' && cabelos != 'P');

      
        do {
            printf("Idade: ");
            scanf("%d", &idade);
            if (idade < 0) {
                printf("Idade invalida! Digite um valor positivo.\n");
            }
        } while (idade < 0);

        
        if (idade > maior_idade) {
            maior_idade = idade;
        }

        
        if (sexo == 'F' && idade >= 18 && idade <= 35 && olhos == 'V' && cabelos == 'L') {
            count_mulheres_verdes_louros++;
        }

        printf("\n");
    }

    printf("Maior idade do grupo: %d\n", maior_idade);
    printf("Quantidade de mulheres (18 a 35 anos) com olhos verdes e cabelos louros: %d\n", count_mulheres_verdes_louros);

    return 0;
}
