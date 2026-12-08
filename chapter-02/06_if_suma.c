#include <stdio.h>

int main(void) {
    int answer;
    printf("Cuánto es 10 + 14: ");
    scanf("%d", &answer);
    if (answer == 24){
        printf("Respuesta correcta !!! \n");
    }
    else{
        printf("Error ! Suerte la próxima \n");
    }

/*Programa mejorado de la suma*/

    int num1, num2;
    int choice;
    printf("1: Sumar, 2: Restar \n");
    printf("Ingrese una opción: ");
    scanf("%d", &choice);

    printf("Ingrese el primer número: ");
    scanf("%d", &num1);
    printf("Ingrese el segundo número: ");
    scanf("%d", &num2);  

    if (choice == 1){
        printf("La suma es: %d \n", num1 + num2);
    }
    else{
         printf("La resta es: %d \n", num1 - num2);   
    }


    return 0;
}