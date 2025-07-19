#include <stdio.h>

int main() {
    float salario, soma_salarios = 0, maior_salario = 0;
    int num_filhos, soma_filhos = 0;
    int total_pessoas = 0, salario_ate_100 = 0;

    printf("Digite o salário e número de filhos de cada habitante.\n");
    printf("Para encerrar, digite um salário negativo.\n");

    while (1) {
        printf("\nSalário: ");
        scanf("%f", &salario);

        if (salario < 0) {
            break;
        }

        printf("Número de filhos: ");
        scanf("%d", &num_filhos);

        soma_salarios += salario;
        soma_filhos += num_filhos;
        total_pessoas++;

        if (salario > maior_salario) {
            maior_salario = salario;
        }

        if (salario <= 100) {
            salario_ate_100++;
        }
    }

    if (total_pessoas > 0) {
        printf("\nResultados da pesquisa:\n");
        printf("a) Média do salário da população: R$ %.2f\n", soma_salarios / total_pessoas);
        printf("b) Média do número de filhos: %.2f\n", (float)soma_filhos / total_pessoas);
        printf("c) Maior salário: R$ %.2f\n", maior_salario);
        printf("d) Percentual de pessoas com salário até R$100,00: %.2f%%\n", 
               (salario_ate_100 * 100.0) / total_pessoas);
    } else {
        printf("\nNenhum dado foi registrado.\n");
    }

    return 0;
}


