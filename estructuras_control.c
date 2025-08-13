
// Archivo generado: Ejemplos de estructuras de control en C

#include <stdio.h>

int main() {
    // Estructura if
    int x = 10;
    if (x > 5) {
        printf("x es mayor que 5\n");
    }

    // Estructura if-else
    if (x % 2 == 0) {
        printf("x es par\n");
    } else {
        printf("x es impar\n");
    }

    // Estructura if-else if-else
    if (x < 0) {
        printf("x es negativo\n");
    } else if (x == 0) {
        printf("x es cero\n");
    } else {
        printf("x es positivo\n");
    }

    // Estructura switch
    int opcion = 2;
    switch (opcion) {
        case 1:
            printf("Opción 1\n");
            break;
        case 2:
            printf("Opción 2\n");
            break;
        case 3:
            printf("Opción 3\n");
            break;
        default:
            printf("Opción no válida\n");
    }

    // Bucle while
    int i = 0;
    while (i < 3) {
        printf("while: %d\n", i);
        i++;
    }

    // Bucle do-while
    i = 0;
    do {
        printf("do-while: %d\n", i);
        i++;;
    } while (i < 3);

    // Bucle for
    for (int j = 0; j < 3; j++) {
        printf("for: %d\n", j);
    }

    // break y continue
    for (int k = 0; k < 5; k++) {
        if (k == 2) {
            continue; // Salta el número 2
        }
        if (k == 4) {
            break; // Sale del bucle al llegar a 4
        }
        printf("k = %d\n", k);
    }

    return 0;
}
