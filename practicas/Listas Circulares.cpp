#include <iostream>
#include <cstdlib>
#include <ctime>

struct nodo {
    int dato;
    nodo *sig, *ant;
};

nodo* insDer(nodo*, nodo*);
nodo* insIzq(nodo*, nodo*);
void imprimirPaF(nodo*);
void imprimirFaP(nodo*);
void aleatoriosDer(nodo*&, nodo*&, int);
void aleatoriosIzq(nodo*&, nodo*&, int);
void eliminarInicio(nodo*&, nodo*&);
void eliminarFinal(nodo*&, nodo*&);
void eliminarEntre(nodo*&, nodo*&, int, int);
void eliminarCadaN(nodo*&, nodo*&, int);

using namespace std;

int main() {
    nodo *p = NULL, *f = NULL;
    int opc;

    srand(time(0)); // Inicializar generador de números aleatorios

    while (1) {
        cout << "Operaciones con listas Circulares\n";
        cout << "1. Imprimir de P a F\n";
        cout << "2. Imprimir de F a P\n";
        cout << "3. Insertar a la derecha\n";
        cout << "4. Insertar a la izquierda\n";
        cout << "5. Insertar nodos aleatorios a la derecha\n";
        cout << "6. Insertar nodos aleatorios a la izquierda\n";
        cout << "7. Eliminar al inicio\n";
        cout << "8. Eliminar al final\n";
        cout << "9. Eliminar entre X y Y valores\n";
        cout << "Seleccione una opcion\n";
        cin >> opc;
        switch (opc) {
            case 1:
                if (p == NULL) {
                    cout << "Lista vacia\n";
                } else {
                    imprimirPaF(p);
                }
                break;
            case 2:
                if (f == NULL) {
                    cout << "Lista vacia\n";
                } else {
                    imprimirFaP(f);
                }
                break;
            case 3:
                if (p == NULL) {
                    p = new nodo;
                    cout << "Ingresa el valor del nodo: ";
                    cin >> p->dato;
                    p->sig = p;
                    p->ant = p;
                    f = p;
                } else {
                    f = insDer(p, f);
                }
                break;
            case 4:
                if (p == NULL) {
                    p = new nodo;
                    cout << "Ingresa el valor del nodo: ";
                    cin >> p->dato;
                    p->sig = p;
                    p->ant = p;
                    f = p;
                } else {
                    p = insIzq(p, f);
                }
                break;
            case 5:
                int n;
                cout << "Ingrese la cantidad de nodos aleatorios a insertar a la derecha: ";
                cin >> n;
                aleatoriosDer(p, f, n);
                break;
            case 6:
                cout << "Ingrese la cantidad de nodos aleatorios a insertar a la izquierda: ";
                cin >> n;
                aleatoriosIzq(p, f, n);
                break;
            case 7:
                eliminarInicio(p, f);
                break;
            case 8:
                eliminarFinal(p, f);
                break;
            case 9:
                int x, y;
                cout << "Ingrese el valor X: ";
                cin >> x;
                cout << "Ingrese el valor Y: ";
                cin >> y;
                eliminarEntre(p, f, x, y);
                break;
            case 10:
                int interval;
                cout << "Ingrese cada cuántos nodos desea eliminar: ";
                cin >> interval;
                eliminarCadaN(p, f, interval);
                break;
        }
    }
    return 0;
}

nodo* insDer(nodo *p, nodo *f) {
    nodo *nuevo = new nodo;
    cout << "Ingresa el valor del nodo: ";
    cin >> nuevo->dato;
    nuevo->sig = p;
    nuevo->ant = f;
    f->sig = nuevo;
    p->ant = nuevo;
    f = nuevo;

    return f;
}

nodo* insIzq(nodo *p, nodo *f) {
    nodo *nuevo = new nodo;
    cout << "Ingresa el valor del nodo: ";
    cin >> nuevo->dato;
    nuevo->sig = p;
    nuevo->ant = f;
    p->ant = nuevo;
    f->sig = nuevo;
    p = nuevo;

    return p;
}

void aleatoriosDer(nodo*& p, nodo*& f, int n) {
    for (int i = 0; i < n; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = rand() % 100; // Número aleatorio entre 0 y 99
        if (p == NULL) { // Lista vacía
            nuevo->sig = nuevo;
            nuevo->ant = nuevo;
            p = nuevo;
            f = nuevo;
        } else {
            nuevo->sig = p;
            nuevo->ant = f;
            f->sig = nuevo;
            p->ant = nuevo;
            f = nuevo;
        }
    }
    cout << "Nodos aleatorios insertados a la derecha\n";
}

void aleatoriosIzq(nodo*& p, nodo*& f, int n) {
    for (int i = 0; i < n; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato = rand() % 100; // Número aleatorio entre 0 y 99
        if (p == NULL) { // Lista vacía
            nuevo->sig = nuevo;
            nuevo->ant = nuevo;
            p = nuevo;
            f = nuevo;
        } else {
            nuevo->sig = p;
            nuevo->ant = f;
            f->sig = nuevo;
            p->ant = nuevo;
            p = nuevo;
        }
    }
    cout << "Nodos aleatorios insertados a la izquierda\n";
}

void eliminarInicio(nodo*& p, nodo*& f) {
    if (p == NULL) {
        cout << "Lista vacia\n";
        return;
    }
    nodo *temp = p;
    if (p == f) {
        p = f = NULL;
    } else {
        p = p->sig;
        p->ant = f;
        f->sig = p;
    }
    delete temp;
    cout << "Nodo al inicio eliminado\n";
}

void eliminarFinal(nodo*& p, nodo*& f) {
    if (f == NULL) {
        cout << "Lista vacia\n";
        return;
    }
    nodo *temp = f;
    if (p == f) {
        p = f = NULL;
    } else {
        f = f->ant;
        f->sig = p;
        p->ant = f;
    }
    delete temp;
    cout << "Nodo al final eliminado\n";
}



void eliminarEntre(nodo*& p, nodo*& f, int x, int y) {
    if (p == NULL) {
        cout << "Lista vacia\n";
        return;
    }

    // Buscar los nodos que contienen x y y
    nodo *nodo_x = NULL, *nodo_y = NULL;
    nodo *actual = p;

    // Localizar los nodos con valores x e y
    do {
        if (actual->dato == x) {
            nodo_x = actual;
        } else if (actual->dato == y) {
            nodo_y = actual;
        }
        actual = actual->sig;
    } while (actual != p && (!nodo_x || !nodo_y));

    // Si alguno de los nodos no fue encontrado, salir
    if (!nodo_x || !nodo_y) {
        cout << "No se encontraron ambos valores " << x << " y " << y << " en la lista\n";
        return;
    }

    // Identificar la dirección de eliminación
    actual = nodo_x->sig;
    bool adelante = (nodo_x->sig == nodo_y);

    // Eliminar los nodos entre nodo_x y nodo_y
    while (actual != nodo_y) {
        nodo *temp = actual;
        actual = actual->sig;

        // Ajustar los enlaces
        temp->ant->sig = temp->sig;
        temp->sig->ant = temp->ant;

        // Eliminar el nodo
        delete temp;
        cout << "Nodo entre " << x << " y " << y << " eliminado\n";
    }

    cout << "Se eliminaron todos los nodos entre " << x << " y " << y << "\n";
}




void eliminarCadaN(nodo*& p, nodo*& f, int interval) {
    if (p == NULL || interval <= 0) {
        cout << "Lista vacia o intervalo invalido\n";
        return;
    }
    
    int contador = 1;
    nodo* actual = p;
    
    do {
        if (contador % interval == 0) {
            nodo* temp = actual;
            actual = actual->sig;
            if (temp == p) eliminarInicio(p, f);
            else if (temp == f) eliminarFinal(p, f);
            else {
                temp->ant->sig = temp->sig;
                temp->sig->ant = temp->ant;
                delete temp;
            }
            cout << "Nodo eliminado en posición " << contador << "\n";
        } else {
            actual = actual->sig;
        }
        contador++;
    } while (p != NULL && actual != p);
}

void imprimirPaF(nodo *p) {
    nodo *aux = p;
    do {
        cout << aux->dato << " ";
        aux = aux->sig;
    } while (aux != p);
    cout << "\n";
}

void imprimirFaP(nodo *f) {
    nodo *aux = f;
    do {
        cout << aux->dato << " ";
        aux = aux->ant;
    } while (aux != f);
    cout << "\n";
}