#include <stdio.h>

int main() {
    int alturaChico = 150;  
    int alturaZe = 110;
    int anos = 0;

    while (alturaZe <= alturaChico) {
        alturaChico += 2;
        alturaZe += 3;
        anos++;
    }

    printf("Serão necessários %d anos para que Zé seja maior que Chico.\n", anos);

    return 0;
}
