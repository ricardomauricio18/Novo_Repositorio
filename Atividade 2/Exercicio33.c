#include <stdio.h>

int main() {
    int N;
    int i, j;

    for (i = 1; i <= 20; i++) {
        printf("Digite o %dº valor de N: ", i);
        scanf("%d", &N);

        printf("Tabuada de 1 até %d:\n", N);

        for (j = 1; j <= N; j++) {
            printf("%d x %d = %d\n", j, N, j * N);
        }

        printf("\n");
    }

    return 0;
}
