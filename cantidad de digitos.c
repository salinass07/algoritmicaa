#include <stdio.h>

int main() {

    int numero,cantidadDeDigitos = 0;
    printf("Ingrese un numero: ");
    scanf("%d", &numero);
   
    while (numero>0)
    {
        numero = numero/10;
cantidadDeDigitos++;
    }
    printf ("%d",cantidadDeDigitos);
}