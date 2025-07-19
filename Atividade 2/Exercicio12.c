int main() {
    int n, i, j;

    for (i = 1; i <= 20; i++) {
        printf("\nDigite o %d valor para n: ", i);
        scanf("%d", &n);

        printf("Tabuada de 1 até %d:\n", n);
        for (j = 1; j <= n; j++) {
            printf("%d x %d = %d\n", j, n, j * n);
        }
    }

    return 0;
}

