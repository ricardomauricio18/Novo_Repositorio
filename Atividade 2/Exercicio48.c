#include <stdio.h>

int main() {
    int matricula, i;
    float nota;
    char conceito;

    for (i = 1; i <= 75; i++) {
        printf("Aluno %d\n", i);

        printf("Numero da matricula: ");
        scanf("%d", &matricula);

        do {
            printf("Nota final (0.0 a 10.0): ");
            scanf("%f", &nota);
            if (nota < 0.0 || nota > 10.0) {
                printf("Nota invalida! Digite novamente.\n");
            }
        } while (nota < 0.0 || nota > 10.0);

        
        if (nota >= 0.0 && nota <= 4.9) {
            conceito = 'D';
        } else if (nota >= 5.0 && nota <= 6.9) {
            conceito = 'C';
        } else if (nota >= 7.0 && nota <= 8.9) {
            conceito = 'B';
        } else { 
            conceito = 'A';
        }

     
        printf("Aluno: %d | Nota: %.2f | Conceito: %c\n\n", matricula, nota, conceito);
    }

    return 0;
}
