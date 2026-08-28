MODULO = 998244353


def resolver():
    import sys
    from collections import deque

    entrada = sys.stdin.readline

    cantidad_ciudades, cantidad_senderos, max_senderos_dia = map(
        int, entrada().split()
    )

    grafo = [[] for _ in range(cantidad_ciudades)]

    for _ in range(cantidad_senderos):
        ciudad_a, ciudad_b = map(int, entrada().split())

        ciudad_a -= 1
        ciudad_b -= 1

        grafo[ciudad_a].append(ciudad_b)
        grafo[ciudad_b].append(ciudad_a)

    # ============================================================
    # 1. BUSCAR LA DISTANCIA MÍNIMA ENTRE FACTORIAL Y PRIMORIAL
    # ============================================================

    distancias = [-1] * cantidad_ciudades
    distancias[0] = 0

    cola = deque([0])

    while cola:
        ciudad_actual = cola.popleft()

        for ciudad_vecina in grafo[ciudad_actual]:

            if distancias[ciudad_vecina] == -1:
                distancias[ciudad_vecina] = (
                    distancias[ciudad_actual] + 1
                )

                cola.append(ciudad_vecina)

    # Si no existe ningún camino entre Factorial y Primorial
    if distancias[1] == -1:
        print(0)
        return

    distancia_minima = distancias[1]

    # Cantidad mínima de días:
    #
    # ceil(distancia_minima / max_senderos_dia)
    #
    cantidad_dias = (
        distancia_minima + max_senderos_dia - 1
    ) // max_senderos_dia

    # Máxima cantidad de senderos que puede tener
    # un viaje con la cantidad mínima de días.
    maxima_longitud = cantidad_dias * max_senderos_dia

    # ============================================================
    # 2. CONTAR RECORRIDOS DE CADA LONGITUD
    # ============================================================
    #
    # cantidad_recorridos[L] =
    # cantidad de formas de llegar a Primorial
    # recorriendo exactamente L senderos.
    #
    # Usamos:
    #
    # dp[ciudad] = cantidad de formas de llegar
    #              a esa ciudad después de la longitud actual.
    #

    dp = [0] * cantidad_ciudades

    # Al principio estamos en Factorial (ciudad 1).
    dp[0] = 1

    cantidad_recorridos = [0] * (maxima_longitud + 1)

    for longitud in range(1, maxima_longitud + 1):

        nuevo_dp = [0] * cantidad_ciudades

        for ciudad_actual in range(cantidad_ciudades):

            if dp[ciudad_actual] == 0:
                continue

            cantidad_formas = dp[ciudad_actual]

            for ciudad_vecina in grafo[ciudad_actual]:

                nuevo_dp[ciudad_vecina] += cantidad_formas

                if nuevo_dp[ciudad_vecina] >= MODULO:
                    nuevo_dp[ciudad_vecina] -= MODULO

        dp = nuevo_dp

        # Ciudad 2 = Primorial
        cantidad_recorridos[longitud] = dp[1]

    # ============================================================
    # 3. CALCULAR DE CUÁNTAS MANERAS PODEMOS REPARTIR
    #    LOS SENDEROS ENTRE LOS DÍAS
    # ============================================================
    #
    # formas_dias[longitud] =
    # cantidad de formas de repartir "longitud" senderos
    # en "cantidad_dias" días.
    #
    # Cada día debe tener entre 1 y K senderos.
    #
    # Ejemplo:
    #
    # longitud = 3
    # K = 2
    # días = 2
    #
    # Posibilidades:
    #
    # 1 + 2
    # 2 + 1
    #
    # Entonces hay 2 formas.
    #

    formas_anteriores = [0] * (maxima_longitud + 1)

    # Para 0 días, hay una forma de recorrer 0 senderos:
    # no hacer nada.
    formas_anteriores[0] = 1

    for dia in range(1, cantidad_dias + 1):

        formas_actuales = [0] * (maxima_longitud + 1)

        # Ventana deslizante para evitar hacer
        # una suma de K elementos para cada posición.
        suma_ventana = 0

        for longitud in range(1, maxima_longitud + 1):

            # Agregamos la posibilidad de que el día actual
            # tenga 1 sendero.
            suma_ventana += formas_anteriores[longitud - 1]

            # Quitamos valores que corresponden a más de K
            # senderos en el día actual.
            posicion_a_quitar = longitud - max_senderos_dia - 1

            if posicion_a_quitar >= 0:
                suma_ventana -= formas_anteriores[posicion_a_quitar]

            suma_ventana %= MODULO

            formas_actuales[longitud] = suma_ventana

        formas_anteriores = formas_actuales

    # ============================================================
    # 4. COMBINAR LOS RESULTADOS
    # ============================================================
    #
    # Para cada longitud:
    #
    # cantidad de recorridos
    # *
    # cantidad de formas de dividirlo en días
    #
    # Solo consideramos longitudes >= distancia mínima.
    #

    respuesta = 0

    for longitud in range(
        distancia_minima,
        maxima_longitud + 1
    ):

        respuesta += (
            cantidad_recorridos[longitud]
            * formas_anteriores[longitud]
        )

        respuesta %= MODULO

    print(respuesta)


if __name__ == "__main__":
    resolver()
