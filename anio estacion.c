#include <stdio.h>

int main(){
int anio,mes,dia;
printf ("ingrese su an`io de nacimiento\n");
scanf ("%d",&anio);
printf ("ingrese su mes de nacimiento\n");
scanf ("%d",&mes);
printf ("ingrese su dia de nacimiento\n");
scanf ("%d",&dia);

if ((mes == 12 && dia >=21)||(mes == 1 )||(mes == 2)||(mes == 3 && dia <=21))
{
   printf ("naciste en verano") ;
} else if ((mes == 6 && dia >=21)||(mes == 7)||(mes == 8)||(mes == 9 && dia <= 21))
{
    printf ("naciste en invierno");
} else if ((mes == 9 && dia >=22)||(mes ==10)||(mes ==11)||(mes == 12 && dia<=22))
{
    printf ("naciste en primavera");
} else
{
    printf ("naciste en otonio");
}








}