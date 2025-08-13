
// Archivo generado: Ejemplos de funciones de la librería stdio.h en C

#include <stdio.h>

int main() {
    // printf - Imprime texto formateado en la consola
    printf("Hola, mundo!\n");

    // puts - Imprime una cadena seguida de un salto de línea
    puts("Esto es puts.");

    // putchar - Imprime un solo carácter
    putchar('A');
    putchar('\n');

    // scanf - Lee entrada del usuario
    int numero;
    printf("Ingrese un número: ");
    scanf("%d", &numero);
    printf("Usted ingresó: %d\n", numero);

    // getchar - Lee un carácter
    char c;
    printf("Ingrese un carácter: ");
    c = getchar();
    printf("Carácter ingresado: %c\n", c);

    // fopen y fclose - Abrir y cerrar archivos
    FILE *archivo = fopen("archivo.txt", "w");
    if (archivo != NULL) {
        fprintf(archivo, "Escribiendo en archivo usando fprintf.\n");
        fputs("Otra línea con fputs.\n", archivo);
        fclose(archivo);
    } else {
        printf("Error al abrir el archivo.\n");
    }

    // fopen y lectura
    archivo = fopen("archivo.txt", "r");
    if (archivo != NULL) {
        char linea[100];
        while (fgets(linea, sizeof(linea), archivo)) {
            printf("Leído: %s", linea);
        }
        fclose(archivo);
    } else {
        printf("No se pudo abrir el archivo para leer.\n");
    }

    return 0;
}
