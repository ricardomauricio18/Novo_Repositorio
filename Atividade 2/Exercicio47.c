#include <stdio.h>

int main() {
    char nome[100];
    double valor_compras, bonus;
    int i;

    for (i = 1; i <= 150; i++) {
        printf("Cliente %d\n", i);
        
        printf("Nome do cliente: ");
       
        fgets(nome, sizeof(nome), stdin);
        
        nome[strcspn(nome, "\n")] = 0;

        printf("Valor das compras no ano passado: ");
        scanf("%lf", &valor_compras);

       
        getchar();

        if (valor_compras < 500000.0) {
            bonus = valor_compras * 0.10;
        } else {
            bonus = valor_compras * 0.15;
        }

        printf("Cliente: %s | Bônus: R$ %.2lf\n\n", nome, bonus);
    }

    return 0;
}
