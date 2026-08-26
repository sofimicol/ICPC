/*Darío quiere comprar un alfajor en el kiosco, cuyo precio es de A pesos. Para esto tiene solamente un billete de B pesos, con el cual le sobra para comprarlo. Sin embargo, al kiosquero no le gusta dar vuelto en pesos, y prefiere darlo con caramelos. Cada caramelo tiene un precio de C pesos.
¿Puede el kiosquero darle el vuelto exacto a Darío con caramelos?

Entrada:

Una línea con tres enteros A, B y C (1 ≤ A, B, C ≤ 1000 y A < B).

Salida:

Una línea con la letra mayúscula “S” en caso de que el kiosquero pueda darle el vuelto exacto con caramelos, o la letra mayúscula “N” en caso contrario.

Ejemplos:
Entrada Salida
10 20 5 S
6 10 3  N
Explicación:
En el primer ejemplo, el vuelto es 20 − 10 = 10, que se puede dar con 2 caramelos de 5.
En el segundo, el vuelto es 4, y no se puede dar con caramelos de 3 (sobraría 1 o faltaría 2).*/

#include <stdio.h>
int main (){
    int precioAlfajor, precioXbillete, precioXcaramelo, vuelto;
    scanf("%d %d %d", &precioAlfajor, &precioXbillete, &precioXcaramelo); 
    vuelto=precioXbillete-precioAlfajor;
    if(vuelto%precioXcaramelo==0){
        printf("S\n");
    }
    else{
        printf("N\n");
    }
    return 0;
}
