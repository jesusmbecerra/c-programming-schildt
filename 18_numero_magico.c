#include <stdio.h>
/*Este programa es un juego de adivinar un número secreto (24) en un máximo de 10 intentos, 
indicando en cada intento fallido si el número mágico es menor o mayor que el ingresado.*/

int main(void) {
    int num, num_magico;
    num_magico = 24;
    printf("Vamos a jugar al número mágico\n\n");
    for(int i=10; i>0; --i){
        printf("Ingrese un número a ver si adivinas el número mágico: ");
        scanf("%d", &num);
        if (num == num_magico){
            printf("Correcto !!! Ganaste. El número mágico era: %d \n", num_magico);
            return 0;
        }
        else{
            if(num>num_magico) printf("El número es más bajito...\n");
            else printf("El número es más alto...\n");
        }
        printf("Animo !! Te quedan %d intentos !\n", i-1);
        }
    printf ("lo siento.... perdiste. El número mágico era el %d \n", num_magico);

    return 0;
}