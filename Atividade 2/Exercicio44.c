#include <stdio.h>
#include <string.h>

int main() {
    int codigo, veiculos, acidentes;
    char estado[3];

    int maior_acidentes = -1, menor_acidentes = 1000000;
    int codigo_maior = 0, codigo_menor = 0;

    long long soma_veiculos = 0;
    long long soma_acidentes_RS = 0;
    int cont_cidades_RS = 0;

    int i;

    for (i = 1; i <= 200; i++) {
        printf("Cidade %d\n", i);

        printf("Codigo da cidade: ");
        scanf("%d", &codigo);

        printf("Estado (ex: RS, SC, PR): ");
        scanf("%2s", estado);

        printf("Numero de veiculos de passeio (1992): ");
        scanf("%d", &veiculos);

        printf("Numero de acidentes com vitimas (1992): ");
        scanf("%d", &acidentes);

       
        if (acidentes > maior_acidentes) {
            maior_acidentes = acidentes;
            codigo_maior = codigo;
        }

       
        if (acidentes < menor_acidentes) {
            menor_acidentes = acidentes;
            codigo_menor = codigo;
        }

       
        soma_veiculos += veiculos;

        
        if (strcmp(estado, "RS") == 0) {
            soma_acidentes_RS += acidentes;
            cont_cidades_RS++;
        }

        printf("\n");
    }

    printf("Maior numero de acidentes: %d na cidade de codigo %d\n", maior_acidentes, codigo_maior);
    printf("Menor numero de acidentes: %d na cidade de codigo %d\n", menor_acidentes, codigo_menor);

    printf("Media de veiculos nas 200 cidades: %.2f\n", (float)soma_veiculos / 200);

    if (cont_cidades_RS > 0) {
        printf("Media de acidentes nas cidades do RS: %.2f\n", (float)soma_acidentes_RS / cont_cidades_RS);
    } else {
        printf("Nenhuma cidade do RS foi informada.\n");
    }

    return 0;
}
