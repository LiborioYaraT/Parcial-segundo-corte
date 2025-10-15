#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funciones.h"

int main() {
    Node* inventario = NULL;
    int opcion, id, stock;
    char nombre[40];

    do {
        printf("\n===== MENU INVENTARIO =====\n");
        printf("1. Insertar producto al inicio\n");
        printf("2. Insertar producto al final\n");
        printf("3. Buscar producto por ID\n");
        printf("4. Actualizar stock\n");
        printf("5. Eliminar producto\n");
        printf("6. Listar inventario\n");
        printf("0. Salir\n");
        printf("===========================\n");
        printf("Seleccione una opción: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                printf("Ingrese ID: "); scanf("%d", &id);
                printf("Ingrese nombre: "); scanf("%s", nombre);
                printf("Ingrese stock: "); scanf("%d", &stock);
                insertarInicio(&inventario, id, nombre, stock);
                break;

            case 2:
                printf("Ingrese ID: "); scanf("%d", &id);
                printf("Ingrese nombre: "); scanf("%s", nombre);
                printf("Ingrese stock: "); scanf("%d", &stock);
                insertarFinal(&inventario, id, nombre, stock);
                break;

            case 3:
                printf("Ingrese ID a buscar: "); scanf("%d", &id);
                Node* encontrado;
                encontrado = buscar(inventario, id);
                if (encontrado)
                    printf("Producto encontrado: ID=%d | Nombre=%s | Stock=%d\n",
                           encontrado->id, encontrado->name, encontrado->stock);
                else
                    printf("Producto no encontrado.\n");
                break;

            case 4:
                printf("Ingrese ID a actualizar: "); scanf("%d", &id);
                printf("Ingrese nuevo stock: "); scanf("%d", &stock);
                actualizarStock(inventario, id, stock);
                break;

            case 5:
                printf("Ingrese ID a eliminar: "); scanf("%d", &id);
                eliminar(&inventario, id);
                break;

            case 6:
                listar(inventario);
                break;

            case 0:
                liberarLista(&inventario);
                printf("Saliendo del programa...\n");
                break;

            default:
                printf("Opción inválida.\n");
        }

    } while (opcion != 0);

    return 0;
}