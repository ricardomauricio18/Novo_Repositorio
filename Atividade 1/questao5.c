#include <stdio.h>

void trianguloRetPreenchido(int altura) {
    for (int i = 1; i <= altura; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
}

void trianguloRetVazado(int altura) {
    for (int i = 1; i <= altura; i++) {
        for (int j = 1; j <= i; j++) {
            if (i == altura || j == 1 || j == i) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
}

int main() {
    int altura, opcao;
    
    printf("Digite a altura do triangulo retangulo: ");
    scanf("%d", &altura);
    
    printf("Escolha o tipo de triangulo:\n");
    printf("1 - Preenchido\n");
    printf("2 - Vazado\n");
    printf("Opcao: ");
    scanf("%d", &opcao);
    
    if (opcao == 1) {
        trianguloRetPreenchido(altura);
    } else if (opcao == 2) {
        trianguloRetVazado(altura);
    } else {
        printf("Opcao invalida!\n");
    }
    
    return 0;
}