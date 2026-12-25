/*imprime tantos puntos como el valor ASCII de la letra ingresada*/
#include <stdio.h>

int main(void) {
    int count, c;
    int valor_letra;
    for(count = 1; count < 11; count++){
        printf("Ingrese una letra: ");
        valor_letra = getchar(); //lee el caracter
        while ((c = getchar()) != '\n' && c != EOF) {} //limpia el buffer
        for(c=valor_letra;c>0;c--){
            printf(".");
        }
        printf("\n");
    }
    return 0;
}