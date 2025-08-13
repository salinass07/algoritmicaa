#include <stdio.h>
int main (){
char letra;
int numero ;
printf ("ingresa una letra:");
scanf ("%c",&letra);
numero=letra;
if (numero>=65 && numero<=90)
{
    for (int i = 65; i <= numero; i++)
    {
        letra = i;
        printf ("%c\n",letra);
    }
    
} else if (numero>=97 && numero<=122)
{
    for (int i = 97; i <= numero; i++)
    {
        letra = i;
        printf ("%c\n",letra);
    }
} else
{
    printf ("el caracter ingresado no es una letra\n");
}









}