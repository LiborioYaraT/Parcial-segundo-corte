🏪 Inventario Básico en C (Lista Enlazada Simple)
📘 Descripción general

Este proyecto implementa un sistema de inventario básico para una tienda pequeña, utilizando una lista enlazada simple (Singly Linked List, SLL) en lenguaje C.
Cada producto se representa como un nodo que almacena su ID, nombre y stock.

El programa permite realizar operaciones comunes de gestión de inventario mediante un menú por consola:

Agregar productos (al inicio o al final de la lista)

Buscar por ID

Actualizar el stock

Eliminar productos

Listar todos los productos

🧩 Estructura de datos principal
struct Node {
    int id;
    char name[40];
    int stock;
    struct Node* next;
};


Cada nodo representa un producto, y el puntero next conecta el siguiente nodo en la lista, formando la estructura de datos dinámica del inventario.

⚙️ Funcionalidades implementadas
Función	Descripción
insertarInicio()	Inserta un nuevo producto al inicio de la lista.
insertarFinal()	Inserta un nuevo producto al final de la lista.
buscar()	Busca un producto por su ID y devuelve sus datos.
actualizarStock()	Modifica el stock de un producto existente por ID.
eliminar()	Elimina un producto específico de la lista.
listar()	Muestra el inventario completo en el orden de la lista.
liberarLista()	Libera la memoria antes de salir del programa.
🧱 Estructura del proyecto
inventario/
├── main.c
├── funciones.c
├── funciones.h
├── .gitignore
└── README.md


main.c → contiene el menú principal e interacción con el usuario.

funciones.c → implementa todas las operaciones del inventario.

funciones.h → define la estructura Node y los prototipos de funciones.

.gitignore → evita subir ejecutables o archivos binarios.

README.md → documentación del proyecto.

🖥️ Ejecución
💿 Compilación (Linux, macOS o Windows con MinGW)
gcc main.c funciones.c -o inventario

▶️ Ejecución
./inventario

📜 Ejemplo de uso
===== MENU INVENTARIO =====
1. Insertar producto al inicio
2. Insertar producto al final
3. Buscar producto por ID
4. Actualizar stock
5. Eliminar producto
6. Listar inventario
0. Salir
===========================
Seleccione una opción: 1
Ingrese ID: 101
Ingrese nombre: Arroz
Ingrese stock: 50
Producto insertado al inicio correctamente.

Seleccione una opción: 2
Ingrese ID: 102
Ingrese nombre: Aceite
Ingrese stock: 20
Producto insertado al final correctamente.

Seleccione una opción: 6
--- Inventario ---
ID: 101 | Nombre: Arroz | Stock: 50
ID: 102 | Nombre: Aceite | Stock: 20
------------------

Seleccione una opción: 4
Ingrese ID a actualizar: 101
Ingrese nuevo stock: 75
Stock actualizado correctamente.

Seleccione una opción: 0
Saliendo del programa...

🔍 Validaciones básicas implementadas

Verificación de memoria en malloc().

Evita búsquedas o eliminaciones sobre listas vacías.

Confirma si el ID existe antes de actualizar o eliminar.

Limpieza de memoria dinámica antes de salir.

🧷 Licencia

Este proyecto se entrega como parte de una evaluación académica y puede ser reutilizado con fines educativos.