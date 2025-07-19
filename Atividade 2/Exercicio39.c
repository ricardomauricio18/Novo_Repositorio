#include <stdio.h>

int main() {
    int num = 2; 
    int contador = 0; 

    while (contador < 5) {
        int soma = 0;
        int i;

        
        for (i = 1; i <= num / 2; i++) {
            if (num % i == 0) {
                soma += i;
            }
        }

       
        if (soma == num) {
            printf("Numero perfeito %d: %d\n", contador + 1, num);
            contador++;
        }

        num++;
    }

    return 0;
}
