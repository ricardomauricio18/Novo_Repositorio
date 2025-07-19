#include <stdio.h>
#include <math.h>  

void imprimirCabecalho() {
    printf("\n%-10s %-10s %-10s %-15s\n", "Valor", "Quadrado", "Cubo", "Raiz Quadrada");
    printf("-----------------------------------------------------------\n");
}

int main() {
    float valor;
    int contador = 0;

    printf("Digite valores positivos (negativo para encerrar):\n");

    while (1) {
        printf("Valor: ");
        scanf("%f", &valor);

        if (valor < 0) {
            break;
        }

        
        if (contador % 20 == 0) {
            imprimirCabecalho();
        }

        printf("%-10.2f %-10.2f %-10.2f %-15.4f\n", 
            valor, valor * valor, valor * valor * valor, sqrt(valor));

        contador++;
    }

    printf("\nFim da leitura.\n");
    return 0;
}
