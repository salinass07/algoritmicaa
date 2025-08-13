#include <stdio.h>

int main() {

int numero, a = 0, b = 1, resultado;
printf("Ingrese un numero: ");
scanf("%d", &numero);
if (numero < 0) {
    printf("El numero debe ser mayor o igual a 0\n");   
} else if (numero == 0) {
    printf("Fibonacci de %d es: %d\n", numero, a);
} else if (numero == 1) {
    printf("Fibonacci de %d es: %d\n", numero, b);  
} else {
    for (int i = 2; i <= numero; i++) {
        resultado = a + b;
        a = b;
        b = resultado;
        printf(" %d\n", resultado);
    } 
    
}







}