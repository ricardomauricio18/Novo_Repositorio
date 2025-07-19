#include <stdio.h>

int main() {
    int A, B, C, D;
    int i, temp;

    for (i = 1; i <= 5; i++) {
        printf("Digite os 4 valores do grupo %d:\n", i);
        scanf("%d %d %d %d", &A, &B, &C, &D);

        printf("Grupo %d na ordem lida: %d %d %d %d\n", i, A, B, C, D);

        // Ordenação manual (decrescente)
        if (A < B) { temp = A; A = B; B = temp; }
        if (A < C) { temp = A; A = C; C = temp; }
        if (A < D) { temp = A; A = D; D = temp; }

        if (B < C) { temp = B; B = C; C = temp; }
        if (B < D) { temp = B; B = D; D = temp; }

        if (C < D) { temp = C; C = D; D = temp; }

        printf("Grupo %d ordenado decrescente: %d %d %d %d\n\n", i, A, B, C, D);
    }

    return 0;
}
