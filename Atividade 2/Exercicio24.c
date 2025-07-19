#include <stdio.h>

int main() {
    char sexo, olhos, cabelos;
    int idade;
    int maior_idade = 0;
    int contador = 0;

    do {
        printf("Informe a idade (-1 para sair): ");
        scanf("%d", &idade);

        if (idade == -1) {
            break; 
        }

        
        if (idade < 0) {
            printf("Idade invalida! Tente novamente.\n");
            continue; 
        }

       
        do {
            printf("Informe o sexo (M/F): ");
            scanf(" %c", &sexo);
            if (sexo >= 'a' && sexo <= 'z') {
                sexo = sexo - 'a' + 'A';
            }
        } while (sexo != 'M' && sexo != 'F');

        
        do {
            printf("Informe a cor dos olhos (A=azuis, V=verdes, C=castanhos): ");
            scanf(" %c", &olhos);
            if (olhos >= 'a' && olhos <= 'z') {
                olhos = olhos - 'a' + 'A';
            }
        } while (olhos != 'A' && olhos != 'V' && olhos != 'C');

      
        do {
            printf("Informe a cor dos cabelos (L=louros, C=castanhos, P=pretos): ");
            scanf(" %c", &cabelos);
            if (cabelos >= 'a' && cabelos <= 'z') {
                cabelos = cabelos - 'a' + 'A';
            }
        } while (cabelos != 'L' && cabelos != 'C' && cabelos != 'P');

        
        if (idade > maior_idade) {
            maior_idade = idade;
        }

        
        if (sexo == 'F' && idade >= 18 && idade <= 35 && olhos == 'V' && cabelos == 'L') {
            contador++;
        }

    } while (1);

    printf("\nMaior idade encontrada: %d\n", maior_idade);
    printf("Quantidade de mulheres entre 18 e 35 anos com olhos verdes e cabelos louros: %d\n", contador);

    return 0;
}
