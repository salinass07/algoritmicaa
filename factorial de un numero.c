#include <stdio.h>

int main() {
int numero,factorial;
factorial =1;
printf ("ingrese un numero");
scanf ("%d",&numero);



for(int i = 1; i <= numero; i++)
{
    factorial = factorial * i; 
}
printf ("%d",factorial);






}