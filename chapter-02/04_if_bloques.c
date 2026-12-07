#include <stdio.h>

int main(void) {
    int num;
    printf("Ingrese un numero: ");
    scanf("%d", &num);
    if (num>0){
        printf("Este es ");
        printf("un bloque ");
        printf("de código \n");
    }
    else{
        printf("El número: ");
        printf("%d es menor a cero \n", num);
    }
    return 0;
}