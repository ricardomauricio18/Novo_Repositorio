#include <stdio.h>

void desenharLosango(int larguraCentral) {
    int espacos, x, i;
    
    for (i = 1; i <= larguraCentral; i += 2) {
        espacos = (larguraCentral - i) / 2;
        
        for (int j = 0; j < espacos; j++) {
            printf("  ");
        }
        
        for (int j = 0; j < i; j++) {
            printf("X ");
        }
        
        printf("\n");
    }
    
    for (i = larguraCentral - 2; i >= 1; i -= 2) {
        espacos = (larguraCentral - i) / 2;
        
        for (int j = 0; j < espacos; j++) {
            printf("  ");
        }
        
        for (int j = 0; j < i; j++) {
            printf("X ");
        }
        
        printf("\n");
    }
}

int main() {
    int largura;
    
    do {
        printf("Digite a largura central do losango (deve ser impar e >= 1): ");
        scanf("%d", &largura);
        
        if (largura < 1 || largura % 2 == 0) {
            printf("Valor invalido! A largura central deve ser um numero impar >= 1.\n");
        }
    } while (largura < 1 || largura % 2 == 0);
    
    desenharLosango(largura);
    
    return 0;
}