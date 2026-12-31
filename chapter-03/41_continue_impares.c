#include <stdio.h>
/*imprime solo los números impares*/
int main(void) {
    int i;
    for(i=0; i<=100; i++){
        if(i%2 == 0) continue;
        else {
            printf("EL número %d es impar\n", i);
        }
    }
    return 0;
}