/*este programa encuentra los números primos entre 2 y 1000*/
#include <stdio.h>

int main(void) {
    int numero;
    int divisor;
    int bandera;
    
    for(numero = 2; numero<=1000; numero++){        //aquí barremos el rango de 2 a 1000 inclusive
        bandera = 1;
        for(divisor=2; divisor<numero;divisor++){
            if(numero%divisor == 0) bandera = 0;
        }
        if (bandera) 
            printf("El número %d es primo\n", numero);
        else
        printf("El número %d no es primo\n", numero);  
    }
     return 0;
}