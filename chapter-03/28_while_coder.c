#include <stdio.h>

int main(void) {
    char ch;

    printf("Ingrese su mensaje:\n");
    ch = getchar();

    while (ch != 'r') {
        if (ch == '\n') {
            printf("\n");
        } else if (ch != '\r') {
            printf("%c", ch + 1);
        }
        ch = getchar();
    }
    printf("\n");

    return 0;
}