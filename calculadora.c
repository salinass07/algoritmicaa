#include <stdio.h>
int main (){
int numero1,numero2,resultado;
char operador;
printf ("ingresa un numero\n");
scanf ("%d",&numero1);
printf ("ingresa un operador\n");
scanf (" %c",&operador);
printf ("ingresa otro numero\n");
scanf ("%d",&numero2);

switch (operador)
{
case '+':
resultado = numero1 + numero2;
printf("Resultado: %d\n", resultado);
    break;

case '-':
resultado = numero1 - numero2;
printf("Resultado: %d\n", resultado);
    break;

    case '*':
resultado = numero1 * numero2;
printf("Resultado: %d\n", resultado);
    break;

    case '/':
if (numero2 != 0) 
{
    resultado = numero1 / numero2;
printf("Resultado: %d\n", resultado);   
} else {
printf("Error: no se puede dividir por 0 \n");
}
break;

    default:
printf("Operador no valido\n");
    break;
}








}