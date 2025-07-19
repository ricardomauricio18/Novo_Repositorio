#include <stdio.h>

int main() {
    int codigo;
    float nota1, nota2, nota3, media;

    while (1) {
        printf("Digite o código do aluno (0 para encerrar): ");
        scanf("%d", &codigo);

        if (codigo == 0) {
            break;  
            
        }

        printf("Digite as 3 notas do aluno %d:\n", codigo);
        scanf("%f %f %f", &nota1, &nota2, &nota3);

        media = (nota1 + nota2 + nota3) / 3.0;

        printf("Média do aluno %d: %.2f\n\n", codigo, media);
    }

    printf("Fim do programa.\n");

    return 0;
}
