#include <stdio.h>

int main() {
    int sexo, idade, count = 0;
    float altura;

    int soma_idade_geral = 0;
    float soma_altura_mulheres = 0;
    int count_mulheres = 0;
    int soma_idade_homens = 0;
    int count_homens = 0;
    int count_18_35 = 0;

    do {
        printf("Habitante %d\n", count + 1);

       
        do {
            printf("Sexo (0-feminino, 1-masculino): ");
            scanf("%d", &sexo);
            if (sexo != 0 && sexo != 1) {
                printf("Entrada invalida. Digite 0 ou 1.\n");
            }
        } while (sexo != 0 && sexo != 1);

        
        do {
            printf("Idade: ");
            scanf("%d", &idade);
            if (idade < 0) {
                printf("Idade invalida. Digite um valor positivo.\n");
            }
        } while (idade < 0);

        do {
            printf("Altura (em metros): ");
            scanf("%f", &altura);
            if (altura <= 0) {
                printf("Altura invalida. Digite um valor positivo.\n");
            }
        } while (altura <= 0);

       
        soma_idade_geral += idade;

        if (sexo == 0) { 
            soma_altura_mulheres += altura;
            count_mulheres++;
        } else { 
            soma_idade_homens += idade;
            count_homens++;
        }

        if (idade >= 18 && idade <= 35) {
            count_18_35++;
        }

        count++;

        printf("\n");

    } while (count < 1000);

    
    float media_idade_geral = (float)soma_idade_geral / 1000;
    float media_altura_mulheres = count_mulheres > 0 ? soma_altura_mulheres / count_mulheres : 0;
    float media_idade_homens = count_homens > 0 ? (float)soma_idade_homens / count_homens : 0;
    float percentual_18_35 = (float)count_18_35 / 1000 * 100;

  
    printf("Media da idade do grupo: %.2f anos\n", media_idade_geral);
    printf("Media da altura das mulheres: %.2f metros\n", media_altura_mulheres);
    printf("Media da idade dos homens: %.2f anos\n", media_idade_homens);
    printf("Percentual de pessoas entre 18 e 35 anos: %.2f%%\n", percentual_18_35);

    return 0;
}
