#include <stdio.h>

int main() {
    int i;
    int numero_aluno, mais_alto_numero, mais_baixo_numero;
    float altura, maior_altura = 0.0, menor_altura = 999.0;

    for (i = 1; i <= 5; i++) {
        printf("Digite o numero do %dº aluno: ", i);
        scanf("%d", &numero_aluno);

        printf("Digite a altura do aluno em cm (ex: 175.5): ");
        scanf("%f", &altura);

        if (altura > maior_altura) {
            maior_altura = altura;
            mais_alto_numero = numero_aluno;
        }

        if (altura < menor_altura) {
            menor_altura = altura;
            mais_baixo_numero = numero_aluno;
        }
    }

    printf("\nAluno mais alto: Numero %d, Altura %.2f cm\n", mais_alto_numero, maior_altura);
    printf("Aluno mais baixo: Numero %d, Altura %.2f cm\n", mais_baixo_numero, menor_altura);

    return 0;
}
