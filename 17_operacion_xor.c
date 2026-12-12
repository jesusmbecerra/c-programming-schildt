#include <stdio.h>

int xor(int a, int b);

int main(void) {
    int p, q;
    printf("Ingrese P (0 ó 1): ");
    scanf("%d", &p);
    printf("Ingrese Q (0 ó 1): ");
    scanf("%d", &q);
    printf("P Y Q: %d \n", p && q);
    printf("P O Q: %d \n", p || q);    
    printf("P XOR Q: %d \n", xor(p, q));
 
    return 0;
}
    int xor(int a, int b)
    {
        return (a || b) && !(a && b);
    }
  
