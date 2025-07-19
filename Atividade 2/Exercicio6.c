#include <stdio.h>

int main() {
    int voto;
    int candidato1 = 0, candidato2 = 0, candidato3 = 0, candidato4 = 0;
    int nulos = 0, brancos = 0;

    printf("Digite os votos (1 a 4 para candidatos, 5 para nulo, 6 para branco, 0 para encerrar):\n");

    while (1) {
        scanf("%d", &voto);

        if (voto == 0) {
            break; 
        }

        switch (voto) {
            case 1:
                candidato1++;
                break;
            case 2:
                candidato2++;
                break;
            case 3:
                candidato3++;
                break;
            case 4:
                candidato4++;
                break;
            case 5:
                nulos++;
                break;
            case 6:
                brancos++;
                break;
            default:
                printf("Código inválido! Voto ignorado.\n");
        }
    }

    
    printf("\nResultado da Eleição:\n");
    printf("Candidato 1: %d votos\n", candidato1);
    printf("Candidato 2: %d votos\n", candidato2);
    printf("Candidato 3: %d votos\n", candidato3);
    printf("Candidato 4: %d votos\n", candidato4);
    printf("Votos nulos : %d\n", nulos);
    printf("Votos brancos: %d\n", brancos);

    return 0;
}
