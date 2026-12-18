#include <stdio.h>
/*espera que se presiona la letra q*/
int main(void) {
    char ch;
    ch = getchar();
    while (ch != 'q') ch = getchar();
    printf("Encontrada la q!\n");
    return 0;
}