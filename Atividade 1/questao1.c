#include <stdio.h>

void imprimirTrianguloPascal(int altura) {
    int triangulo[altura][altura];

    for (int linha = 0; linha < altura; linha++) {
        triangulo[linha][0] = 1;
        triangulo[linha][linha] = 1;
        
        for (int coluna = 1; coluna < linha; coluna++) {
            triangulo[linha][coluna] = triangulo[linha-1][coluna-1] + triangulo[linha-1][coluna];
        }
    }

    for (int linha = 0; linha < altura; linha++) {
        for (int espaco = 0; espaco < altura - linha - 1; espaco++) {
            printf(" ");
        }
        
        for (int coluna = 0; coluna <= linha; coluna++) {
            printf("%d ", triangulo[linha][coluna]);
        }
        printf("\n");
    }
}

int main() {
    int altura;
    
    printf("Digite a altura do Triângulo de Pascal: ");
    scanf("%d", &altura);
    
    if (altura <= 0) {
        printf("A altura deve ser um número positivo.\n");
        return 1;
    }
    
    imprimirTrianguloPascal(altura);
    
    return 0;
}