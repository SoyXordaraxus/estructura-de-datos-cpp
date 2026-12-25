#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

struct nodo {
    int dato;
    nodo *enlace;
};

// Function declarations
void imprime(nodo *);
void insertarDer(nodo *&);
nodo *insertarIzq(nodo *);
void eliminarBloqueInicio(nodo *&);
void eliminarBloqueFinal(nodo *&);
void eliminarDatoSubindice(nodo *&, int);
void inicializar1aN(nodo *&, int);
int sumatoria(nodo *);
int valorMaximo(nodo *);
int valorMinimo(nodo *);
void insertarInicio(nodo *&, int);
void insertarFinal(nodo *&, int);
void liberarLista(nodo *&); // New function to free memory

int main() {
    nodo *p = NULL;
    int opc, n;

    srand(time(0)); // Seed for random numbers

    while (true) {
        cout << "Operaciones con listas simples" << endl;
        cout << "0. Imprimir" << endl;
        cout << "1. Insertar Derecha" << endl;
        cout << "2. Insertar Izquierda" << endl;
        cout << "3. Inicializar de 1 a N" << endl;
        cout << "4. Sumar elementos" << endl;
        cout << "5. Valor máximo" << endl;
        cout << "6. Valor mínimo" << endl;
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
                insertarDer(p);
                break;
            case 2:
                p = insertarIzq(p);
                break;
            case 3:
                cout << "Ingresa N: ";
                cin >> n;
                inicializar1aN(p, n);
                break;
            case 4:
                cout << "La sumatoria del arreglo es: " << sumatoria(p) << endl;
                break;
            case 5:
                cout << "El valor máximo es: " << valorMaximo(p) << endl;
                break;
            case 6:
                cout << "El valor mínimo es: " << valorMinimo(p) << endl;
                break;
            case 100:
                liberarLista(p); // Free memory before exiting
                cout << "Saliendo del programa..." << endl;
                return 0;
            default:
                cout << "Datos inválidos, vuelve a intentar..." << endl;
                break;
        }
    }
}

// Function implementations
void imprime(nodo *p) {
    nodo *aux = p;
    while (aux != NULL) {
        cout << aux->dato << " ";
        aux = aux->enlace;
    }
    cout << "\n";
}

void insertarDer(nodo *&p) {
    nodo *f = p;
    if (p == NULL) { // If list is empty
        p = new nodo;
        cout << "Ingresa el dato: ";
        cin >> p->dato;
        p->enlace = NULL;
    } else {
        while (f->enlace != NULL)
            f = f->enlace;
        nodo *aux = new nodo;
        cout << "Ingresa el dato: ";
        cin >> aux->dato;
        aux->enlace = NULL;
        f->enlace = aux;
    }
}

nodo *insertarIzq(nodo *p) {
    nodo *aux = new nodo;
    cout << "Ingresa el dato: ";
    cin >> aux->dato;
    aux->enlace = p;
    return aux; // Return new head
}

void eliminarBloqueInicio(nodo *&p) {
    if (p == NULL) return; // List empty
    nodo *temp = p;
    p = p->enlace;
    delete temp; // Delete the first node
}

void eliminarBloqueFinal(nodo *&p) {
    if (p == NULL) return; // List empty
    if (p->enlace == NULL) { // Only one node
        delete p;
        p = NULL;
        return;
    }
    nodo *f = p;
    while (f->enlace->enlace != NULL) {
        f = f->enlace;
    }
    delete f->enlace; // Delete the last node
    f->enlace = NULL; // Set the new end of the list
}

void eliminarDatoSubindice(nodo *&p, int subindice) {
    if (p == NULL || subindice < 0) return; // List empty or invalid index
    if (subindice == 0) {
        eliminarBloqueInicio(p);
        return;
    }
    nodo *aux = p;
    for (int i = 0; i < subindice - 1 && aux != NULL; i++) {
        aux = aux->enlace;
    }
    if (aux == NULL || aux->enlace == NULL) return; // Out of range
    nodo *temp = aux->enlace;
    aux->enlace = aux->enlace->enlace;
    delete temp; // Delete the node
}

void inicializar1aN(nodo *&p, int N) {
    for (int i = 1; i <= N; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = i; // Insert numbers from 1 to N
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
    if (p == NULL) return INT_MIN; // Empty list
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
    if (p == NULL) return INT_MAX; // Empty list
    int min = p->dato;
    while (p != NULL) {
        if (p->dato < min) {
            min = p->dato;
        }
        p = p->enlace;
    }
    return min;
}

void liberarLista(nodo *&p) {
    while (p != NULL) {
        nodo *temp = p;
        p = p->enlace;
        delete temp;
    }
}
