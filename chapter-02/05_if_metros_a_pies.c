#include <stdio.h>

/*Este ejemplo es para ilustrar los bloques de código. No es del todo una solución correcta de la conversión*/
int main(void) {
    float num;
    int choice;
    printf("1: pies a metros, 2: metros a pies");
    printf("Ingrese una opción: ");
    scanf("%d", &choice);
    if (choice == 1){
        printf("Ingrese el número de pies: ");
        scanf("%f", &num);
        printf("metros = %f \n", num / 3.28);
    }
    else{
        printf("Ingrese el número de metros: ");
        scanf("%f", &num);
        printf("pies = %f \n", num * 3.28);   
    }
    return 0;
}