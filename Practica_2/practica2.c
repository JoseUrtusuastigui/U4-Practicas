#include <stdio.h>                      /* Biblioteca de entrada/salida */


int __stdcall Sumar(int primero, int segundo);   /* __stdcall indica que la función limpia la pila y que el nombre se decora como _Sumar@8, igual que en el módulo ensamblador */

int main(void)
{
    int primero = 20;                   
    int segundo = 13;                   
    int resultado = Sumar(primero, segundo);   /* Llama a la rutina en ensamblador; el valor devuelto en EAX se guarda en resultado */

    printf("Resultado: %d\n", resultado);      
    return 0;                           
}
