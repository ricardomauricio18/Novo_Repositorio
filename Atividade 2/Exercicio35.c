#include <stdio.h>

int main() {
    int i, sexo;
    float altura;
    float maior = 0.0, menor = 1000.0; 
    float soma_geral = 0.0, soma_mulheres = 0.0;
    int total_mulheres = 0;

    for (i = 1; i <= 50; i++) {
        printf("Pessoa %d\n", i);

        
        do {
            printf("Digite a altura em cm (ex: 165.5): ");
            scanf("%f", &altura);
            if (altura <= 0) {
                printf("Altura invalida!\n");
            }
        } while (altura <= 0);

        
        do {
            printf("Digite o sexo (1 = masculino, 2 = feminino): ");
            scanf("%d", &sexo);
            if (sexo != 1 && sexo != 2) {
                printf("Codigo de sexo invalido!\n");
            }
        } while (sexo != 1 && sexo != 2);

        
        if (altura > maior) {
            maior = altura;
        }
        if (altura < menor) {
            menor = altura;
        }

        
        soma_geral += altura;

      
        if (sexo == 2) {
            soma_mulheres += altura;
            total_mulheres++;
        }

        printf("\n");
    }

    printf("Maior altura da turma: %.2f cm\n", maior);
    printf("Menor altura da turma: %.2f cm\n", menor);

    if (total_mulheres > 0) {
        printf("Media da altura das mulheres: %.2f cm\n", soma_mulheres / total_mulheres);
    } else {
        printf("Nao ha mulheres na turma.\n");
    }

    printf("Media da altura da turma: %.2f cm\n", soma_geral / 50);

    return 0;
}
