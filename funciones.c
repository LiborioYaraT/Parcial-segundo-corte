#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funciones.h"

Node* crearNodo(int id, char name[], int stock) {
    Node* nuevo = (Node*)malloc(sizeof(Node));
    if (nuevo == NULL) {
        printf("Error: memoria insuficiente.\n");
        exit(1);
    }
    nuevo->id = id;
    strcpy(nuevo->name, name);
    nuevo->stock = stock;
    nuevo->next = NULL;
    return nuevo;
}

void insertarInicio(Node** head, int id, char name[], int stock) {
    Node* nuevo = crearNodo(id, name, stock);
    nuevo->next = *head;
    *head = nuevo;
    printf("Producto insertado al inicio correctamente.\n");
}

void insertarFinal(Node** head, int id, char name[], int stock) {
    Node* nuevo = crearNodo(id, name, stock);
    if (*head == NULL) {
        *head = nuevo;
    } else {
        Node* temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = nuevo;
    }
    printf("Producto insertado al final correctamente.\n");
}

Node* buscar(Node* head, int id) {
    while (head != NULL) {
        if (head->id == id)
            return head;
        head = head->next;
    }
    return NULL;
}

void actualizarStock(Node* head, int id, int nuevoStock) {
    Node* prod = buscar(head, id);
    if (prod) {
        prod->stock = nuevoStock;
        printf("Stock actualizado correctamente.\n");
    } else {
        printf("Producto con ID %d no encontrado.\n", id);
    }
}

void eliminar(Node** head, int id) {
    Node* temp = *head;
    Node* anterior = NULL;

    while (temp != NULL && temp->id != id) {
        anterior = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Producto con ID %d no encontrado.\n", id);
        return;
    }

    if (anterior == NULL) {
        *head = temp->next;
    } else {
        anterior->next = temp->next;
    }

    free(temp);
    printf("Producto eliminado correctamente.\n");
}

void listar(Node* head) {
    if (head == NULL) {
        printf("Inventario vacío.\n");
        return;
    }

    printf("\n--- Inventario ---\n");
    while (head != NULL) {
        printf("ID: %d | Nombre: %s | Stock: %d\n", head->id, head->name, head->stock);
        head = head->next;
    }
    printf("------------------\n");
}

void liberarLista(Node** head) {
    Node* temp;
    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}
