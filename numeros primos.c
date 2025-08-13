#include <stdio.h>
int main (){
    int numero, j, i, esPrimo;
    
    printf("Ingrese un numero:\n");
    scanf("%d", &numero);
    for (i = 2; i <= numero; i++) {
        esPrimo = 1;
        for (j = 2; j * j <= i; j++) { //solo se necesita verificar divisores hasta la raíz cuadrada del número
            if (i % j == 0) {
                esPrimo = 0;
                break;
            }
        }
        if (esPrimo && i != 2) {
            printf("%d ", i);
        }
    }
}
