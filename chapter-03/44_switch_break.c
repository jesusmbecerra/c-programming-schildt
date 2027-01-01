#include <stdio.h>
/* en este caso cuando se encuentra la validación correcta , entra y si no hya break, continua con las sentencias
de todos los casos hasta encontrarse un break. */
int main(void) {
    char ch;
    do{
        printf("Ingrese un caracter q para abandonar: ");
        ch = getchar();
        printf("\n");
        switch (ch)
        {
        case 'a':
            printf("Este es ");
        case 'b':
            printf("el momento  ");            
        case 'c':
            printf("de todos los hombres buenos");
            break;
        case 'd':
            printf("El soldado ");
        case 'e':
            printf("de verano ");                                
        default:
            break;
        }
        int c;                          /*limpiar el buffer luego del enter de responder */
        while ((c = getchar()) != '\n' && c != EOF) {}
    }while(ch!='q');
    return 0;
}