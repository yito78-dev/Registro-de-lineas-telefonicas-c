#include <stdio.h>

int main() {
    // Constantes (monedas permitidas)
    const int M1 = 1, M2 = 2, M5 = 5, M10 = 10;

    // Precios (puedes cambiar productos y precios si quieres)
    const int P1 = 10, P2 = 15, P3 = 20, P4 = 25, P5 = 30;

    int opcion;
    int precio = 0;
    int moneda = 0;
    int total = 0;
    int cambio = 0;
    char otra_compra = 'S';

    do {
        // Mostrar menú
        printf("\n--- MENU DE PRODUCTOS ---\n");
        printf("1. Papas fritas        - $%d\n", P1);
        printf("2. Refresco            - $%d\n", P2);
        printf("3. Galletas            - $%d\n", P3);
        printf("4. Jugo                - $%d\n", P4);
        printf("5. Bebida energetica   - $%d\n", P5);
        printf("6. Salir\n");

        // Leer opción con validación
        printf("Seleccione una opcion: ");
        if (scanf("%d", &opcion) != 1) {
            printf("Entrada invalida. Debe ingresar un numero.\n");
            while (getchar() != '\n'); // limpiar buffer
            continue;
        }

        // Validar opción
        if (opcion < 1 || opcion > 6) {
            printf("Seleccion incorrecta. Intente de nuevo (1 a 6).\n");
            continue;
        }

        // Salir
        if (opcion == 6) {
            printf("Saliendo del sistema. Gracias por usar el despachador.\n");
            break;
        }

        // Asignar precio (switch)
        switch (opcion) {
            case 1:
                precio = P1;
                printf("Has seleccionado Papas fritas. Precio: $%d\n", precio);
                break;
            case 2:
                precio = P2;
                printf("Has seleccionado Refresco. Precio: $%d\n", precio);
                break;
            case 3:
                precio = P3;
                printf("Has seleccionado Galletas. Precio: $%d\n", precio);
                break;
            case 4:
                precio = P4;
                printf("Has seleccionado Jugo. Precio: $%d\n", precio);
                break;
            case 5:
                precio = P5;
                printf("Has seleccionado Bebida energetica. Precio: $%d\n", precio);
                break;
        }

        // Ingreso de monedas
        total = 0;
        while (total < precio) {
            printf("Ingrese una moneda (%d, %d, %d, %d): $", M1, M2, M5, M10);

            if (scanf("%d", &moneda) != 1) {
                printf("Entrada invalida. Debe ingresar un numero.\n");
                while (getchar() != '\n'); // limpiar buffer
                continue;
            }

            // Validar moneda permitida
            if (moneda == M1 || moneda == M2 || moneda == M5 || moneda == M10) {
                total = total + moneda;
                printf("Total acumulado: $%d\n", total);
            } else {
                printf("Moneda no valida. Solo se aceptan %d, %d, %d y %d.\n", M1, M2, M5, M10);
            }
        }

        // Entrega y cambio
        cambio = total - precio;
        if (cambio == 0) {
            printf("Pago exacto. Producto entregado.\n");
        } else {
            printf("Pago aceptado. Producto entregado.\n");
            printf("Su cambio es: $%d\n", cambio);
        }

        // Repetición
        printf("Desea realizar otra compra? (S/N): ");
        scanf(" %c", &otra_compra);

        if (otra_compra != 'S' && otra_compra != 's' && otra_compra != 'N' && otra_compra != 'n') {
            printf("Opcion no valida. Se terminara el programa.\n");
            break;
        }

    } while (otra_compra == 'S' || otra_compra == 's');

    printf("Gracias por usar el despachador.\n");
    return 0;
}