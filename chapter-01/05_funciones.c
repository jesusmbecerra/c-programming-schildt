#include <stdio.h>
#include <math.h>

void func1(void);
void func2(void);
void part1(void);
void part2(void);
int func_retorno();

int main(void) {
    func2();
    printf("3\n");
    //esta sección del programa es un ejercicio que imprime un mensaje con llamada de funciones
    part1();
    part2();

    /*Aqui funciones que devuleven valores*/
    double answer;
    answer = sqrt(10.0);
    printf("La raiz cuadrada de 10.0 es : %f \n", answer);

    //aquí ingresamos la función dentro del argumento de la función printf()
    printf("la raiz cuadrada de 10.0 es : %f \n", sqrt(10.0));

    /*Otro ejemplo de devolver un valor con la sentencia return*/
    int num;
    num = func_retorno();
    printf("El valor retornado es: %d \n", num);

    return 0;
}

void func2(void) {
    func1();
    printf("2 ");
}

void func1(void) {
    printf("1 ");
}
void part1(void){
    printf("El soldado de verano, ");
}
void part2(void){
    printf("el patriota a la luz del sol.\n");
}
int func_retorno(){
    return 10;
}