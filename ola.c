#include <stdio.h>
#include <string.h>

const float TARIFA_REDUCIDA = 2.10f;
const float TARIFA_INTERMEDIA = 2.94f;
const float TARIFA_ALTA = 3.65f;

int main(void) {
    char nombre_estudiante[] = "Erik Ridriguez Torres";
    char matricula[] = "ES261129259";
    char grupo[] = "DS-DFPR-2601-B1-023";

    printf("----CALCULO DE TARIFA ELECTRICA ESCALONADA----\n");
    printf("==============================================\n");
    printf("Estudiante: %s\n", nombre_estudiante);
    printf("Matricula: %s\n", matricula);
    printf("Grupo: %s\n", grupo);
    printf("==============================================\n");

    int opcion;
    do {
        printf("\nMenu de opciones\n");
        printf("1. Calculo de tarifa electrica\n");
        printf("2. Salir\n");
        printf("Seleccione una opcion: ");
        if (scanf("%d", &opcion) != 1) {
            // limpiar entrada y continuar
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Entrada invalida. Intente de nuevo.\n");
            opcion = 0;
            continue;
        }

        if (opcion == 1) {
            // limpiar buffer antes de usar fgets
            int c;
            while ((c = getchar()) != '\n' && c != EOF);

            char nombre_cliente[80];
            printf("Ingrese el nombre del cliente: ");
            if (fgets(nombre_cliente, sizeof(nombre_cliente), stdin) != NULL) {
                // quitar el salto de linea final si existe
                size_t len = strlen(nombre_cliente);
                if (len > 0 && nombre_cliente[len-1] == '\n') {
                    nombre_cliente[len-1] = '\0';
                }
            }

            int consumo;
            printf("Ingrese el consumo en kWh: ");
            if (scanf("%d", &consumo) != 1 || consumo < 0) {
                // limpiar buffer
                while ((c = getchar()) != '\n' && c != EOF);
                printf("Consumo invalido. Debe ser un numero entero no negativo.\n");
                continue;
            }

            float tarifa;
            const char *tipo;
            if (consumo <= 150) {
                tarifa = TARIFA_REDUCIDA;
                tipo = "Tarifa Reducida";
            } else if (consumo <= 300) {
                tarifa = TARIFA_INTERMEDIA;
                tipo = "Tarifa Basica";
            } else {
                tarifa = TARIFA_ALTA;
                tipo = "Tarifa de Alto Consumo";
            }

            float monto = consumo * tarifa;

            printf("\n----- RESUMEN -----\n");
            printf("Cliente: %s\n", nombre_cliente);
            printf("Consumo: %d kWh\n", consumo);
            printf("Tarifa: %s\n", tipo);
            printf("TOTAL A PAGAR: $%.2f\n", monto);
            printf("-------------------\n");

            // limpiar buffer para la siguiente iteracion
            while ((c = getchar()) != '\n' && c != EOF);
        } else if (opcion == 2) {
            printf("Saliendo del programa. Gracias por usar el sistema.\n");
        } else {
            printf("Opcion no valida. Intente de nuevo.\n");
        }

    } while (opcion != 2);

    return 0;
}