#include <stdio.h>
/* Dos o mas case comparten una secuencia de sentencias*/
int main(void) {
    char ch;
        printf("Ingrese un caracter : ");
        ch = getchar();
       // int c; /*limpiar el buffer luego del enter de responder */
       // while ((c = getchar()) != '\n' && c != EOF) {}        
        switch (ch)
        {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'y':
            printf("Es una vocal\n ");  
            break;                                          
        default:
            printf("Es una consonante \n");                                            
        }

    return 0;
}