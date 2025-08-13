#include <stdio.h>

int main() {

    int numero, resultado = 0,original;
    printf("Ingrese un numero: ");
    scanf("%d", &numero);
    original = numero;
    while (numero>0)
    {
        resultado = resultado * 10 + (numero%10);
        numero = numero/10;
    }
    
    if (original == resultado)
    {
        printf ("%d\n",resultado);
        printf ("es capicua\n");
    } else 
    {
        printf ("%d\n",resultado);
        printf ("es no capicua\n");
    }
    
    







}