#include <stdio.h>
int main (){


 int numero1, numero2, resultado;

    printf("Ingrese el primer numero:\n");
    scanf("%d", &numero1);
    printf("Ingrese el segundo numero:\n");
    scanf("%d", &numero2);
    
    for (int i = 1; i <= numero2; i++)
    {
        resultado += numero1;
    }

    printf("Resultado = %d", resultado);


}
