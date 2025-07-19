#include <stdio.h>

int main() {
    int idade;
    char sexo;
    float salario;

    int totalPessoas = 0;
    float somaSalarios = 0;
    int maiorIdade = -1;
    int menorIdade = 1000; 
    int mulheresAte100 = 0;

    printf("Digite os dados dos habitantes (idade negativa para encerrar):\n");

    while (1) {
        printf("\nIdade: ");
        scanf("%d", &idade);

        if (idade < 0) {
            break;
        }

        printf("Sexo (M/F): ");
        scanf(" %c", &sexo);  

        printf("Salário: R$ ");
        scanf("%f", &salario);

        totalPessoas++;
        somaSalarios += salario;

      
        if (idade > maiorIdade) {
            maiorIdade = idade;
        }
        if (idade < menorIdade) {
            menorIdade = idade;
        }

      
        if ((sexo == 'F' || sexo == 'f') && salario <= 100.00) {
            mulheresAte100++;
        }
    }

    if (totalPessoas == 0) {
        printf("\nNenhum dado foi inserido.\n");
    } else {
        float mediaSalario = somaSalarios / totalPessoas;

        printf("\nRESULTADOS DA PESQUISA:\n");
        printf("a) Média de salário do grupo: R$ %.2f\n", mediaSalario);
        printf("b) Maior idade: %d anos\n", maiorIdade);
        printf("   Menor idade: %d anos\n", menorIdade);
        printf("c) Mulheres com salário até R$100,00: %d\n", mulheresAte100);
    }

    return 0;
}
