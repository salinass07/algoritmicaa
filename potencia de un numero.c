#include <stdio.h>
int main() {
    int numero, potencia;
    printf("Ingrese un número\n");
    scanf("%d", &numero);
    printf("Ingrese su potencia\n");
    scanf("%d", &potencia);

    int resultado = 1;
    for (int p = 0; p < potencia; p++) {
        int temp = 0;
        for (int s = 0; s < resultado; s++) {
            temp += numero; // Multiplicación por sumas sucesivas
        }
        resultado = temp;
    }
    printf("El resultado es: %d\n", resultado);
}
