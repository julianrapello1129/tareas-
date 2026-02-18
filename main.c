#include <stdio.h>
#include <stdlib.h>

int main(void) {
    // 1) Buffer de texto para leer la entrada sin usar scanf.
    char entrada[64];

    // 2) Variable entera solicitada.
    int VALOR;
file:///C:/Users/jr/Downloads/main.c
    // 3) Pedimos el número al usuario.
    puts("Ingresa un numero entero:");

    // 4) Leemos una linea completa. Si falla, terminamos.
    if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
        return 0;
    }

    // 5) Convertimos el texto a entero.
    VALOR = (int)strtol(entrada, NULL, 10);

    // 6) Revisamos el bit menos significativo con AND bit a bit.
    //    - 0 => PAR
    //    - 1 => IMPAR
    //    & sirve para saber cual es el bit menos significativo y asi saber si el numero en numero en numeros binarios es par o impar
    if ((VALOR & 1) == 0) {
        puts("PAR");
    } else {
        puts("IMPAR");
    }

    return 0;
}