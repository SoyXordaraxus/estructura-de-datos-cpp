#include <iostream>
#include <time.h>
#include <stdlib.h>
using namespace std;

struct nodo {
    int dato;
    nodo *enlace;
};

void imprime(nodo *);
void insertarDer(nodo *);
nodo* insertarIzq(nodo *);
void insertarNder(nodo*&, int);
void insertarNizq(nodo*&, int);
void borrarEntre(nodo*&, int, int);
void inicializarNDatosValorX(nodo*&, int, int); // Inicialización de N datos con valor x
void inicializarNDatosPares(nodo*&, int); // Inicialización con N datos pares
void inicializarNDatosPosNeg(nodo*&, int); // Inicialización de N datos con positivos y negativos
void inicializar1aN(nodo*&, int); // Inicialización de 1 a N
int sumatoria(nodo*); // Sumatoria del arreglo
int valorMaximo(nodo*); // Valor máximo
int valorMinimo(nodo*); // Valor mínimo
void insertarInicio(nodo*&, int); // Insertar dato al inicio
void insertarFinal(nodo*&, int); // Insertar dato al final
void insertarBloqueInicio(nodo*&, int, int); // Insertar un bloque de datos al inicio
void insertarBloqueFinal(nodo*&, int, int); // Insertar un bloque de datos al final
void insertarBloqueSubindice(nodo*&, int, int, int); // Insertar un bloque de datos en el subíndice X
void insertarBloqueEntreXY(nodo*&, int, int, int); // Insertar un bloque de datos entre X y Y
void eliminarBloqueInicio(nodo*&); // Eliminar un bloque al inicio
void eliminarBloqueFinal(nodo*&); // Eliminar un bloque al final
void eliminarDatoSubindice(nodo*&, int); // Eliminar dato en el subíndice X
void eliminarDatosEntreIndices(nodo*&, int, int); // Eliminar datos entre los índices X y Y
void burbuja(nodo*&); // Método Burbuja
void shakerSort(nodo*&); // Método Shaker sort
void insercionDirecta(nodo*&); // Método Inserción directa
void seleccionDirecta(nodo*&); // Método Selección directa
void insercionBinaria(nodo*&); // Método Inserción binaria

int main() {
    nodo *p = NULL;
    int opc, n, x, y;

    while (1) {
        cout << "Operaciones con listas simples" << endl;
        cout << "0. Imprimir" << endl;
        cout << "1. Insertar Derecha" << endl;
        cout << "2. Insertar Izquierda" << endl;
        cout << "3. Inicialización de N datos con valor x" << endl;
        cout << "4. Inicialización con N datos pares" << endl;
        cout << "5. Inicialización de N datos con positivos y negativos" << endl;
        cout << "6. Inicialización de 1 a N" << endl;
        cout << "7. Sumatoria del arreglo" << endl;
        cout << "8. Valor máximo" << endl;
        cout << "9. Valor mínimo" << endl;
        cout << "10. Insertar dato al inicio" << endl;
        cout << "11. Insertar dato al final" << endl;
        cout << "12. Insertar un bloque de datos al inicio" << endl;
        cout << "13. Insertar un bloque de datos al final" << endl;
        cout << "14. Insertar un bloque de datos en el subíndice X" << endl;
        cout << "15. Insertar un bloque de datos entre X y Y" << endl;
        cout << "16. Eliminar un bloque al inicio" << endl;
        cout << "17. Eliminar un bloque al final" << endl;
        cout << "18. Eliminar dato en el subíndice X" << endl;
        cout << "19. Eliminar datos entre los índices X y Y" << endl;
        cout << "20. Método Burbuja" << endl;
        cout << "21. Método Shaker sort" << endl;
        cout << "22. Método Inserción directa" << endl;
        cout << "23. Método Selección directa" << endl;
        cout << "24. Método Inserción binaria" << endl;
        cout << "100. Salir" << endl;
        cout << "Selecciona una opción: ";
        cin >> opc;

        switch (opc) {
            case 0:
                if (p == NULL)
                    cout << "Lista vacía\n";
                else
                    imprime(p);
                break;
            case 1:
                if (p == NULL) {
                    p = new nodo;
                    cout << "Ingresa el dato: ";
                    cin >> p->dato;
                    p->enlace = NULL;
                } else {
                    insertarDer(p);
                }
                break;
            case 2:
                if (p == NULL) {
                    p = new nodo;
                    cout << "Ingresa el dato: ";
                    cin >> p->dato;
                    p->enlace = NULL;
                }
                p = insertarIzq(p);
                break;
            case 3: {
                cout << "Cuantos datos quieres inicializar con valor x?: ";
                cin >> n;
                cout << "Ingresa el valor x: ";
                cin >> x;
                inicializarNDatosValorX(p, n, x);
                break;
            }
            case 4: {
                cout << "Cuantos datos pares quieres inicializar?: ";
                cin >> n;
                inicializarNDatosPares(p, n);
                break;
            }
            case 5: {
                cout << "Cuantos datos con positivos y negativos deseas inicializar?: ";
                cin >> n;
                inicializarNDatosPosNeg(p, n);
                break;
            }
            case 6: {
                cout << "Inicializar de 1 a N. Ingresa N: ";
                cin >> n;
                inicializar1aN(p, n);
                break;
            }
            case 7:
                cout << "La sumatoria del arreglo es: " << sumatoria(p) << endl;
                break;
            case 8:
                cout << "El valor máximo es: " << valorMaximo(p) << endl;
                break;
            case 9:
                cout << "El valor mínimo es: " << valorMinimo(p) << endl;
                break;
            case 10: {
                cout << "Ingresa el dato a insertar al inicio: ";
                cin >> x;
                insertarInicio(p, x);
                break;
            }
            case 11: {
                cout << "Ingresa el dato a insertar al final: ";
                cin >> x;
                insertarFinal(p, x);
                break;
            }
            case 12: {
                cout << "Cuantos datos quieres insertar al inicio?: ";
                cin >> n;
                insertarBloqueInicio(p, n, 0); // Para simplicidad, usaremos 0 como valor inicial
                break;
            }
            case 13: {
                cout << "Cuantos datos quieres insertar al final?: ";
                cin >> n;
                insertarBloqueFinal(p, n, 0); // Para simplicidad, usaremos 0 como valor inicial
                break;
            }
            case 14: {
                cout << "Ingresa el subíndice X: ";
                cin >> x;
                cout << "Cuantos datos quieres insertar en el subíndice X?: ";
                cin >> n;
                insertarBloqueSubindice(p, n, x, 0); // Para simplicidad, usaremos 0 como valor inicial
                break;
            }
            case 15: {
                cout << "Ingresa el valor X: ";
                cin >> x;
                cout << "Ingresa el valor Y: ";
                cin >> y;
                cout << "Cuantos datos quieres insertar entre X y Y?: ";
                cin >> n;
                insertarBloqueEntreXY(p, n, x, y);
                break;
            }
            case 16:
                eliminarBloqueInicio(p);
                break;
            case 17:
                eliminarBloqueFinal(p);
                break;
            case 18: {
                cout << "Ingresa el subíndice X a eliminar: ";
                cin >> x;
                eliminarDatoSubindice(p, x);
                break;
            }
            case 19: {
                cout << "Ingresa el índice X: ";
                cin >> x;
                cout << "Ingresa el índice Y: ";
                cin >> y;
                eliminarDatosEntreIndices(p, x, y);
                break;
            }
            case 20:
                burbuja(p);
                break;
            case 21:
                shakerSort(p);
                break;
            case 22:
                insercionDirecta(p);
                break;
            case 23:
                seleccionDirecta(p);
                break;
            case 24:
                insercionBinaria(p);
                break;
            case 100:
                cout << "Saliendo del programa...";
                return 0;
            default:
                cout << "Datos inválidos, vuelve a intentar..." << endl;
                break;
        }
    }
}

// Funciones de implementación

void imprime(nodo *p) {
    nodo *aux = p;
    while (aux != NULL) {
        cout << aux->dato << " ";
        aux = aux->enlace;
    }
    cout << "\n";
}

void insertarDer(nodo *p) {
    nodo *f = p;
    while (f->enlace != NULL)
        f = f->enlace;
    nodo *aux = new nodo;
    cout << "Ingresa el dato: ";
    cin >> aux->dato;
    aux->enlace = NULL;
    f->enlace = aux;
}

nodo *insertarIzq(nodo *p) {
    nodo *aux = new nodo;
    cout << "Ingresa el dato: ";
    cin >> aux->dato;
    aux->enlace = p;
    p = aux;
    return p;
}

void insertarNder(nodo *&p, int N) {
    for (int i = 0; i < N; i++) {
        int dato = 1 + rand() % 100;
        if (p == NULL) {
            p = new nodo;
            p->dato = dato;
            p->enlace = NULL;
        } else {
            nodo *aux = new nodo;
            aux->dato = dato;
            aux->enlace = NULL;
            nodo *f = p;
            while (f->enlace != NULL)
                f = f->enlace;
            f->enlace = aux;
        }
    }
}

void insertarNizq(nodo *&p, int N) {
    for (int i = 0; i < N; i++) {
        int dato = 1 + rand() % 100;
        nodo *aux = new nodo;
        aux->dato = dato;
        aux->enlace = p;
        p = aux;
    }
}

// Funciones para inicializar datos
void inicializarNDatosValorX(nodo *&p, int N, int valor) {
    for (int i = 0; i < N; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = valor;
        nuevo->enlace = p;
        p = nuevo;
    }
}

void inicializarNDatosPares(nodo *&p, int N) {
    for (int i = 0; i < N; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = i * 2; // Inserta números pares
        nuevo->enlace = p;
        p = nuevo;
    }
}

void inicializarNDatosPosNeg(nodo *&p, int N) {
    for (int i = 0; i < N; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = (rand() % 201) - 100; // Números entre -100 y 100
        nuevo->enlace = p;
        p = nuevo;
    }
}

void inicializar1aN(nodo *&p, int N) {
    for (int i = 1; i <= N; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = i; // Inserta del 1 a N
        nuevo->enlace = p;
        p = nuevo;
    }
}

int sumatoria(nodo *p) {
    int suma = 0;
    while (p != NULL) {
        suma += p->dato;
        p = p->enlace;
    }
    return suma;
}

int valorMaximo(nodo *p) {
    if (p == NULL) return INT_MIN; // Lista vacía
    int max = p->dato;
    while (p != NULL) {
        if (p->dato > max) {
            max = p->dato;
        }
        p = p->enlace;
    }
    return max;
}

int valorMinimo(nodo *p) {
    if (p == NULL) return INT_MAX; // Lista vacía
    int min = p->dato;
    while (p != NULL) {
        if (p->dato < min) {
            min = p->dato;
        }
        p = p->enlace;
    }
    return min;
}

void insertarInicio(nodo *&p, int dato) {
    nodo *nuevo = new nodo;
    nuevo->dato = dato;
    nuevo->enlace = p;
    p = nuevo;
}

void insertarFinal(nodo *&p, int dato) {
    nodo *nuevo = new nodo;
    nuevo->dato = dato;
    nuevo->enlace = NULL;
    if (p == NULL) {
        p = nuevo;
    } else {
        nodo *f = p;
        while (f->enlace != NULL) {
            f = f->enlace;
        }
        f->enlace = nuevo;
    }
}

void insertarBloqueInicio(nodo *&p, int n, int valor) {
    for (int i = 0; i < n; i++) {
        insertarInicio(p, valor);
    }
}

void insertarBloqueFinal(nodo *&p, int n, int valor) {
    for (int i = 0; i < n; i++) {
        insertarFinal(p, valor);
    }
}

void insertarBloqueSubindice(nodo *&p, int n, int subindice, int valor) {
    if (subindice < 0) return; // Índice no válido
    nodo *aux = p;
    for (int i = 0; i < subindice - 1 && aux != NULL; i++) {
        aux = aux->enlace;
    }
    if (aux == NULL) return; // Índice fuera de rango
    for (int i = 0; i < n; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = valor; // Se puede cambiar este valor si es necesario
        nuevo->enlace = aux->enlace;
        aux->enlace = nuevo;
        aux = nuevo; // Mueve aux al nuevo nodo
    }
}

void insertarBloqueEntreXY(nodo *&p, int n, int x, int y) {
    nodo *aux = p;
    while (aux != NULL && aux->dato < x) {
        aux = aux->enlace;
    }
    for (int i = 0; i < n; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = (rand() % (y - x + 1)) + x; // Genera valores entre X y Y
        nuevo->enlace = aux ? aux->enlace : NULL;
        if (aux) {
            aux->enlace = nuevo;
            aux = nuevo; // Mueve aux al nuevo nodo
        } else {
            insertarFinal(p, nuevo->dato);
        }
    }
}

void eliminarBloqueInicio(nodo *&p) {
    if (p == NULL) return; // Lista vacía
    nodo *temp = p;
    p = p->enlace;
    delete temp; // Elimina el primer nodo
}

void eliminarBloqueFinal(nodo *&p) {
    if (p == NULL) return; // Lista vacía
    if (p->enlace == NULL) { // Solo hay un nodo
        delete p;
        p = NULL;
        return;
    }
    nodo *f = p;
    while (f->enlace->enlace != NULL) {
        f = f->enlace;
    }
    delete f->enlace; // Elimina el último nodo
    f->enlace = NULL; // Marca el final de la lista
}

void eliminarDatoSubindice(nodo *&p, int subindice) {
    if (p == NULL || subindice < 0) return; // Lista vacía o índice no válido
    if (subindice == 0) {
        eliminarBloqueInicio(p);
        return;
    }
    nodo *aux = p;
    for (int i = 0; i < subindice - 1 && aux != NULL; i++) {
        aux = aux->enlace;
    }
    if (aux == NULL || aux->enlace == NULL) return; // Índice fuera de rango
    nodo *temp = aux->enlace;
    aux->enlace = aux->enlace->enlace;
    delete temp; // Elimina el nodo
}

void eliminarDatosEntreIndices(nodo *&p, int x, int y) {
    if (p == NULL || x > y) return; // Lista vacía o índices no válidos
    while (p != NULL && p->dato >= x && p->dato <= y) {
        eliminarBloqueInicio(p);
    }
    nodo *aux = p;
    while (aux != NULL && aux->enlace != NULL) {
        if (aux->enlace->dato >= x && aux->enlace->dato <= y) {
            nodo *temp = aux->enlace;
            aux->enlace = aux->enlace->enlace;
            delete temp;
        } else {
            aux = aux->enlace;
        }
    }
}
