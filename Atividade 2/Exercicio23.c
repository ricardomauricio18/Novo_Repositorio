#include <stdio.h>
//Esse aqui precisei de muita ajuda
int main() {
    char sexo, olhos, cabelos;
    int idade;

    do {
        printf("Informe a idade (0 para sair): ");
        scanf("%d", &idade);

        if (idade == 0) {
            break;  // sai do loop se idade = 0
        }

        // Ler sexo
        do {
            printf("Informe o sexo (M/F): ");
            scanf(" %c", &sexo);
            // converte para maiúsculo para facilitar
            if (sexo >= 'a' && sexo <= 'z') {
                sexo = sexo - 'a' + 'A';
            }
        } while (sexo != 'M' && sexo != 'F');

        // Ler cor dos olhos
        do {
            printf("Informe a cor dos olhos (A = azuis, V = verdes, C = castanhos): ");
            scanf(" %c", &olhos);
            if (olhos >= 'a' && olhos <= 'z') {
                olhos = olhos - 'a' + 'A';
            }
        } while (olhos != 'A' && olhos != 'V' && olhos != 'C');

        // Ler cor dos cabelos
        do {
            printf("Informe a cor dos cabelos (L = louros, C = castanhos, P = pretos): ");
            scanf(" %c", &cabelos);
            if (cabelos >= 'a' && cabelos <= 'z') {
                cabelos = cabelos - 'a' + 'A';
            }
        } while (cabelos != 'L' && cabelos != 'C' && cabelos != 'P');

        // Aqui você pode processar os dados coletados

        printf("\nDados coletados: Idade=%d, Sexo=%c, Olhos=%c, Cabelos=%c\n\n", idade, sexo, olhos, cabelos);

    } while (idade != 0);

    printf("Entrada de dados finalizada.\n");

    return 0;
}
