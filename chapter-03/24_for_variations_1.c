#include <stdio.h>
/*la condición de la expresión no es la misma variable de control*/
int main(void) {
    int i;
    char ch;

    ch = 'a'; //valor incicial

    for(i=0; ch!='q'; i++){
        printf("paso: %d\n", i);
        ch = getchar();
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {//descarta caracteres sobrantes en la línea 
        }
    }

    /*la variable de control del bucle se inicializa fuera de el*/
    printf("ingrese un entero: ");
    scanf("%d", &i);

    for(; i; i--) printf("%d\n", i); //bucle hasta que i no llegue a cero=false

    /*el objetivo puede estar vacío; osea que permite sentencias nulas*/

    printf("Espera que ingrese un q\n");
    for (ch=getchar(); ch!='q'; ch =getchar()); //se mantiene recibiendo caracteres hasta que ingresen la q pjp que el ; de esta línea es el cuerpo del for que no hace nada
    printf("Encontrada la q\n"); 

    /* bucle infinito que indican que más adelante pueden ser usados y se puede salir de el
    for( ; ; ){
    
    }
    */

    /* este permite modificar la variable de control fuera de su sección tradicional*/

    for(i=0; i<10; ){
        printf("%d ",i);
        i++;
    }
    return 0;
}