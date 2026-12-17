/*programa que mediante un for crea un retardo*/
#include <stdio.h>



int main(void) {
    int i;
    printf("Ingrese un número: ");
    scanf("%d", &i);
    for(; i>0; i-- ){}
    printf("\a");

    for (i = 1; i <= 1000; i = i*2) printf("La i vale %d: \n", i);

    return 0;
}