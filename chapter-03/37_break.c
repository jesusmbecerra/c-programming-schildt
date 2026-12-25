#include <stdio.h>

int main(void) {
    int c,i;
    char ch;
    /*muestra todos los números múltiplos de 6 entre 1 y 10000*/
    for(i=1; i<=10000; i++){
        printf("Analizando Nro %d...\n", i);
        if(!(i%6)) printf("El número %d ES múltiplo de 6\n", i);
        printf("Desea probar el siguiente Nro ? (S/N):");
        ch = getchar();
        while ((c = getchar()) != '\n' && c != EOF) {} //limpia el buffer
        if (ch == 'N' || ch == 'n') break;
    }
    printf("Fin del siclo\n");
    return 0;
}