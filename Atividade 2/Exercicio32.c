#include <stdio.h>

int main() {
    int a, b;
    int i;
    int cont;  

    for (cont = 1; cont <= 5; cont++) {
       
        do {
            printf("Digite o par %d (a b), com a < b e ambos positivos: ", cont);
            scanf("%d %d", &a, &b);

            if (a <= 0 || b <= 0) {
                printf("Os valores devem ser positivos!\n");
            } else if (a >= b) {
                printf("O valor de 'a' deve ser menor que 'b'!\n");
            }
        } while (a <= 0 || b <= 0 || a >= b);

        printf("Numeros pares entre %d e %d:\n", a, b);

        
        if (a % 2 != 0) {
            a++; 
        }

        
        for (i = a; i <= b; i += 2) {
            printf("%d ", i);
        }
        printf("\n\n");
    }

    return 0;
}
