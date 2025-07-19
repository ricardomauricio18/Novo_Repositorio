#include <stdio.h>

void quadradoPreenchido(int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            printf("* ");
        }
        printf("\n");
    }
}

void quadradoVazado(int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            if (i == 0 || i == tamanho - 1 || j == 0 || j == tamanho - 1) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
}

int main() {
    int tamanho, opcao;
    
    printf("Digite o tamanho do quadrado: ");
    scanf("%d", &tamanho);
    
    printf("Escolha o tipo de quadrado:\n");
    printf("1 - Preenchido\n");
    printf("2 - Vazado\n");
    printf("Opcao: ");
    scanf("%d", &opcao);
    
    if (opcao == 1) {
        quadradoPreenchido(tamanho);
    } else if (opcao == 2) {
        quadradoVazado(tamanho);
    } else {
        printf("Opcao invalida!\n");
    }
    
    return 0;
}