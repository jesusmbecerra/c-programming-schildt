#include <stdio.h>

int main(void) {
    char ch;
    ch = '\\';
    printf("Esta es la línea uno \n");
    printf("\a");
    fflush(stdout);
    /*imprimiendo caracteres especiales*/
    printf("\u00E1 \u00ED \u00A1\n \xA0\n"); /* á í ¡ */
    return 0;
}