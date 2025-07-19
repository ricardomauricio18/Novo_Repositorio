#include <stdio.h>

int main() {
    int codigo;
    float nota1, nota2, nota3;
    float maior, media;
    int peso1 = 3, peso2 = 3, peso3 = 3;

    while (1) {
        printf("Digite o código do aluno (negativo para encerrar): ");
        scanf("%d", &codigo);

        if (codigo < 0) {
            break;
        }

        printf("Digite as 3 notas do aluno %d:\n", codigo);
        scanf("%f %f %f", &nota1, &nota2, &nota3);

        if (nota1 >= nota2 && nota1 >= nota3) {
            peso1 = 4; peso2 = 3; peso3 = 3;
        } else if (nota2 >= nota1 && nota2 >= nota3) {
            peso1 = 3; peso2 = 4; peso3 = 3;
        } else {
            peso1 = 3; peso2 = 3; peso3 = 4;
        }

        media = (nota1 * peso1 + nota2 * peso2 + nota3 * peso3) / (peso1 + peso2 + peso3);


        printf("\nCódigo do aluno: %d\n", codigo);
        printf("Notas: %.2f, %.2f, %.2f\n", nota1, nota2, nota3);
        printf("Média ponderada: %.2f\n", media);

        if (media >= 5.0) {
            printf("Situação: APROVADO\n\n");
        } else {
            printf("Situação: REPROVADO\n\n");
        }
    }

    printf("Fim do programa.\n");

    return 0;
}
