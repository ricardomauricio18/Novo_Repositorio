#include <stdio.h>

int main() {
    int i;
    float n1, n2, n3, media_ponderada;
    float soma_medias = 0.0;

    for (i = 1; i <= 50; i++) {
        printf("\nAluno %d\n", i);

        
        printf("Digite a nota 1: ");
        scanf("%f", &n1);
        printf("Digite a nota 2: ");
        scanf("%f", &n2);
        printf("Digite a nota 3: ");
        scanf("%f", &n3);

        
        media_ponderada = (n1 * 2 + n2 * 4 + n3 * 3) / 10;

       
        soma_medias += media_ponderada;

        
        printf("Media do aluno %d: %.2f - ", i, media_ponderada);

        
        if (media_ponderada >= 7.0) {
            printf("Aprovado\n");
        } else {
            printf("Reprovado\n");
        }
    }

    
    printf("\nMedia geral da turma: %.2f\n", soma_medias / 50);

    return 0;
}
