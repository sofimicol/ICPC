/*Problema D – Dupla (TAP 2024)
Enunciado:

Ana, Beto y Carla están jugando un Torneo de Alianzas con Puntos. Cada uno tiene un puntaje, dos de ellos van a aliarse y formar una dupla. Si la suma de los puntos de los aliados supera a los puntos del tercer jugador, gana la dupla. Si no, gana el otro jugador solo.

Conociendo los puntajes de los jugadores, ¿puede alguien ganar solo?

Entrada:

Una línea con 3 enteros positivos A, B y C (1 ≤ A, B, C ≤ 100) que indican los puntajes de Ana, Beto y Carla respectivamente.

Salida:

Una línea con la letra “S” si alguien puede asegurarse ganar solo, o la letra “N” en caso contrario.

Ejemplos:

Entrada	Salida
1 2 3	S
4 5 6	N
100 10 10	S
50 50 50	N
Explicación:
En el primer ejemplo, el jugador con 3 puntos puede ganar solo, porque 1 + 2 = 3 no es estrictamente mayor que 3 (en realidad, la dupla no supera al tercero, así que el tercero gana solo).
En el segundo, cualquier dupla supera al tercero (ej: 4+5=9 > 6), así que nadie gana solo.*/
#include <stdio.h>
int main (){
    int puntosAliado1, puntosAliado2, puntosAliado3;
    scanf("%d %d %d",&puntosAliado1, &puntosAliado2, &puntosAliado3);
    /*Alianza de jugador 2 y 3*/

    if(puntosAliado1>=puntosAliado2+puntosAliado3 || puntosAliado2>=puntosAliado1+puntosAliado3 || puntosAliado3>=puntosAliado1+puntosAliado2){
        printf("S\n");
    }else{
        printf("N\n");
    }
    
    return 0;
}
