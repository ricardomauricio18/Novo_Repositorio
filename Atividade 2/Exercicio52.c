#include <stdio.h>


unsigned long long fatorial(int num) {
    unsigned long long fat = 1;
    int i; 
    for (i = 1; i <= num; i++) {
        fat *= i;
    }
    return fat;
}


unsigned long long arranjo(int n, int p) {
    return fatorial(n) / fatorial(n - p);
}


unsigned long long combinacao(int n, int p) {
    return fatorial(n) / (fatorial(p) * fatorial(n - p));
}

int main() {
    int N, p;
    int i; 

    do {
        printf("Digite N (inteiro positivo): ");
        scanf("%d", &N);
    } while (N <= 0);

    do {
        printf("Digite p (inteiro positivo e <= N): ");
        scanf("%d", &p);
    } while (p < 0 || p > N);

    printf("Arranjo A(%d,%d) = %llu\n", N, p, arranjo(N, p));
    printf("Combinacao C(%d,%d) = %llu\n", N, p, combinacao(N, p));

    return 0;
}
