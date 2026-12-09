#include <stdio.h>

int main(void) {
    int num, i, es_primo;

    /*espera se ingrese un número y scanf devuelva un 1 si no, son letras*/

    printf("Ingrese un numero para comprobar si es primo: ");
    if (scanf("%d", &num) != 1) {
        printf("Entrada no valida\n");
        return 1;
    }

    if (num <= 1) {
        es_primo = 0;
    } else {
        es_primo = 1;
        for (i = 2; i <= num / 2; i++) {
            if ((num % i) == 0) {
                es_primo = 0;
                break;
            }
        }
    }

    if (es_primo == 1) {
        printf("El numero es primo\n");
    } else {
        printf("El numero no es primo\n");
    }

    return 0;
}