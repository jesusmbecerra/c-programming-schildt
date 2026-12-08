#include <stdio.h>

int main(void) {
    int num1, sum, prod;
    sum = 0;
    prod = 1;
    for (num1 = 1; num1 < 11; num1 = num1 +1){
        sum = sum + num1;
        prod = prod * num1;
        printf("Producto y Suma: %d  %d \n", prod, sum);
    }

    /*Contador negativo */
    int i;
    printf("Ciclo negativo \n");
    for(i = 101; i > 0; i = i - 5) printf("%d \n", i);

    /*Programa de la suma*/

    int answer, count;

    for(count == 1; count < 11; count = count + 1){

        printf("Cuánto es : %d + %d :", count, count);
        scanf("%d", &answer);

        if (answer = count + count) printf("Correcto! \n");

        else {
            printf("Respuesta incorrecta ! ");
            printf("La respuesta correcta de %d + %d es %d: \n", count, count, count + count);
        }
    }
    return 0;
    
}