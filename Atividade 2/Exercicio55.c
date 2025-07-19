#include <stdio.h>
#include <stdlib.h>

int diasNoMes(int mes, int ano) {
    switch(mes) {
        case 4: case 6: case 9: case 11: return 30;
        case 2:
            if ((ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0))
                return 29;
            else
                return 28;
        default: return 31;
    }
}

int dataParaDias(int d, int m, int a) {
    int total = 0;
    int ano, mes;  

   
    for (ano = 1; ano < a; ano++) {
        total += 365;
        if ((ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0)) {
            total += 1;
        }
    }

    
    for (mes = 1; mes < m; mes++) {
        total += diasNoMes(mes, a);
    }

   
    total += d;

    return total;
}

int main() {
    int d1, m1, a1, d2, m2, a2;

    printf("Digite a primeira data (dia mes ano): ");
    scanf("%d %d %d", &d1, &m1, &a1);

    printf("Digite a segunda data (dia mes ano): ");
    scanf("%d %d %d", &d2, &m2, &a2);

    int dias1 = dataParaDias(d1, m1, a1);
    int dias2 = dataParaDias(d2, m2, a2);

    int diff = abs(dias1 - dias2);

    printf("Diferenca entre as datas: %d dias\n", diff);

    return 0;
}

