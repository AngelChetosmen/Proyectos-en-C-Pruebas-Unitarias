// Hola Mundo en C para corroborar su funcionamiento del lenguaje
#include <stdio.h>// Incluye la biblioteca estándar de entrada/salida

int main() {// Función principal del programa
    printf("¡Hola, Mundo!\n");
    /*! es igual a  en UTF 33 en ASCII*/
    printf("¡Hola, Mundo! en UTF-8: \xE2\x80\xA1\n"); 
    //Comando para liberar memoria y finalizar el programa
    fflush(stdout); // Asegura que todo se imprima antes de salir
    return 0;
}