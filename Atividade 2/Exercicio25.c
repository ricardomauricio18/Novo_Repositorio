#include <stdio.h>

int main() {
    int codigo;
    float preco_custo, preco_novo;
    float soma_preco_custo = 0, soma_preco_novo = 0;
    int contador = 0;

    do {
        printf("Informe o codigo do produto (negativo para sair): ");
        scanf("%d", &codigo);

        if (codigo < 0) {
            break;  
        }

        printf("Informe o preco de custo: ");
        scanf("%f", &preco_custo);

        
        preco_novo = preco_custo * 1.20;

     
        soma_preco_custo += preco_custo;
        soma_preco_novo += preco_novo;
        contador++;

        
        printf("Codigo: %d - Preco novo: %.2f\n\n", codigo, preco_novo);

    } while (1);

    if (contador > 0) {
        printf("Media dos precos sem aumento: %.2f\n", soma_preco_custo / contador);
        printf("Media dos precos com aumento: %.2f\n", soma_preco_novo / contador);
    } else {
        printf("Nenhum produto foi cadastrado.\n");
    }

    return 0;
}
