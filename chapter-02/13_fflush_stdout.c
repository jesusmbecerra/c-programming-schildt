#include <stdio.h>
#include <unistd.h>

/*Aqui notamos como el fflush vacia el buffer y el mensaje se lanza de primero */
int main(void) {
    printf("Esperando 3 segundos con o sin flush...");
    fflush(stdout);
    sleep(3);
    printf(" listo!\n");
    return 0;
}