#ifndef FUNCIONES_H
#define FUNCIONES_H

struct Node {
    int id;
    char name[40];
    int stock;
    struct Node* next;
};

typedef struct Node Node;

// Operaciones
Node* crearNodo(int id, char name[], int stock);
void insertarInicio(Node** head, int id, char name[], int stock);
void insertarFinal(Node** head, int id, char name[], int stock);
Node* buscar(Node* head, int id);
void actualizarStock(Node* head, int id, int nuevoStock);
void eliminar(Node** head, int id);
void listar(Node* head);
void liberarLista(Node** head);

#endif