#include <iostream>
#include <cstdlib> // Para rand()
#include<time.h> 

using namespace std;

struct nodo {
    int dato;
    nodo *sig, *ant;
};

void imprimePaF(nodo *p);
void imprimeFaP(nodo *f);
nodo *insertarDer(nodo *f);
nodo *insertarIzq(nodo *p);
nodo *insAleDer(nodo *f, int ale);
nodo *insAleIzq(nodo *p, int ale);
nodo *insertarDespuesReferencia(nodo *p, int ref);
nodo *insertarAntesReferencia(nodo *p, int ref);
nodo *eliPriNodo(nodo *p);
nodo *eliUltNodo(nodo *f);
void burbuja(nodo *p); 
void shakerSort(nodo *p, nodo *f);
void InsercionBinaria(nodo *&p);
void insercionDirecta(nodo *&p);
void seleccionDirecta(nodo *p);
nodo* eliCualquierNodo(nodo* p, int x);
nodo* eliminarEntreXY(nodo *p, int X, int Y);

int main() {
	setlocale(LC_ALL, "Spanish");
    nodo *p = NULL, *f = NULL;
    int opc;
    srand(time(0));
    

    while(1) {
    	cout<< "\n-----------------------Operaciones con listas Dobles-----------------------\n";

        cout << "1. Imprimir de P a F\n";
        cout << "2. Imprimir de F a P\n";
        cout << "3. Insertar a la derecha\n";
        cout << "4. Insertar a la izquierda\n";
        cout << "5. Insertar aleatorios a la derecha\n";
        cout << "6. Insertar aleatorios a la izquierda\n";
        cout << "7. Insertar despues de un nodo de referencia\n";
        cout << "8. Insertar antes de un nodo de referencia\n";
        cout << "9. Elimina el primer nodo\n";
        cout << "10. Elimina el útimo nodo\n";
        cout << "11. Ordena con el método burbuja\n";
        cout << "12. Ordena con el método Shaker sort\n";
        cout << "13. Ordena con método Inserción directa\n";
        cout << "14. Ordena con el método Selección directa\n";
        cout << "15. Ordena con el método Inserción binaria\n";
        cout << "20. Cerrar\n";
        cout << "Selecciona una opción: ";
        cin >> opc;

        switch (opc) {
            case 1: // Imprime de P a F
                if (p == NULL)
                    cout << "Lista vacía\n";
                else
                    imprimePaF(p);
                break;
            case 2: // Imprime de F a P
                if (f == NULL)
                    cout << "Lista vacía\n";
                else
                    imprimeFaP(f);
                break;
            case 3: // Insertar Derecha
                if (p == NULL) {
                    p = new nodo();
                    cout << "Ingresa el dato: ";
                    cin >> p->dato;
                    p->sig = NULL;
                    p->ant = NULL;
                    f = p;
                } else {
                    f = insertarDer(f);
                }
                break;
            case 4: // Insertar Izquierda
                if (p == NULL) {
                    p = new nodo();
                    cout << "Ingresa el dato: ";
                    cin >> p->dato;
                    p->sig = NULL;
                    p->ant = NULL;
                    f = p;
                } else {
                    p = insertarIzq(p);
                }
                break;
            case 5: // Insertar nÃºmeros aleatorios a la derecha
                int ale;
                cout << "¿Cuátos aleatorios quieres?: ";
                cin >> ale;

                if (p == NULL) {
                    p = new nodo();
                    p->dato = 1 + rand() % 100;
                    p->sig = NULL;
                    p->ant = NULL;
                    f = p;
                    f = insAleDer(f, ale);
                }
                else
                f = insAleDer(f, ale+1);
                break;

            case 6: // Insertar nÃºmeros aleatorios a la izquierda
                cout << "¿Cuátos aleatorios quieres?: ";
                cin >> ale;

                if (p == NULL) { // Si la lista estÃ¡ vacÃ­a
                    p = new nodo();
                    p->dato = 1 + rand() % 100;
                    p->sig = NULL;
                    p->ant = NULL;
                    f = p;
                }
                
                p = insAleIzq(p, ale + 1);
                break;
                
            case 7: // Insertar despuÃ©s de un nodo de referencia
                int ref;
                cout << "Ingresa el valor de referencia: ";
                cin >> ref;
                if (p == NULL)
                    cout << "Lista vacía\n";
                else
                    p = insertarDespuesReferencia(p, ref);
                break;

            case 8: // Insertar antes de un nodo de referencia
                cout << "Ingresa el valor de referencia: ";
                cin >> ref;
                if (p == NULL)
                    cout << "Lista vacía\n";
                else
                    p = insertarAntesReferencia(p, ref);
                break;
                
            case 9: // Eliminar primer nodo
				p=eliPriNodo(p);
                break;
                
            case 10: // Eliminar ultimo nodo
            	if(p==f)
            		p=NULL;
            	else
            		f=eliUltNodo(f);
                break;
                
            case 11: // Burbuja
            		burbuja(p);	
                break;
                
			case 12:  // Llamada a Shaker Sort
                if (p && p->sig) 
				{
                    shakerSort(p, f);
                    cout << "\nLista ordenada con Shaker Sort\n";
                    imprimePaF(p);
                } else {
                    cout << "La lista necesita al menos dos elementos para ordenar.\n";
                }
                break;
                
        	case 13: // Ordena con método de inserción directa
			    insercionDirecta(p);
			    cout << "\nLista ordenada con Inserción Directa\n";
			    imprimePaF(p);
			    break;
			    
			case 14:
				
			    seleccionDirecta(p);
			    cout << "\nLista ordenada con Selección Directa\n";
			    imprimePaF(p);
			    break;
                
                
            case 15: // Ordena con el método Inserción binaria
                InsercionBinaria(p); // Llamada a la función
                break;
                
        case 16: // Eliminar un nodo con valor X
				    int x;
				    cout << "Ingrese el valor a borrar\n";
				    cin >> x;
				    p = eliCualquierNodo(p, x);
				    cout << "\nLista actualizada después de la eliminación:\n";
				    imprimePaF(p);
				    break;
		
		case 17: // Eliminar entre X y Y
    			int x1, y; // Cambié el nombre de x a x1
    			cout << "Ingrese el valor X: ";
    			cin >> x1;
    			cout << "Ingrese el valor Y: ";
    			cin >> y;
    			p = eliminarEntreXY(p, x1, y);
    			cout << "\nLista actualizada después de la eliminación:\n";
    			imprimePaF(p);
    			break;
                

                
            case 20:
                cout << "\nPrograma finalizado\n";
                exit(-1);
                break;
                
            default:
                cout << "Opción no válida.\n";
                break;

           
        }
    } while (opc != 0);

    return 0;
}

// FunciÃ³n para imprimir de principio a fin
void imprimePaF(nodo *p) {
    nodo *aux;
    aux = p;
    while (aux != NULL) {
        cout << aux->dato << " ";
        aux = aux->sig;
    }
}

// FunciÃ³n para imprimir de fin a principio
void imprimeFaP(nodo *f) {
    nodo *aux;
    aux = f;
    while (aux != NULL) {
        cout << aux->dato << " ";
        aux = aux->ant;
    }
}

// FunciÃ³n para insertar al final (Derecha)
nodo *insertarDer(nodo *f) {
    nodo *nuevo;
    nuevo = new nodo();
    cout << "Ingresa el dato: ";
    cin >> nuevo->dato;
    nuevo->ant = f;
    nuevo->sig = NULL;
    f->sig = nuevo;
    return nuevo;
}

// FunciÃ³n para insertar al principio (Izquierda)
nodo *insertarIzq(nodo *p) {
    nodo *nuevo;
    nuevo = new nodo();
    cout << "Ingresa el dato: ";
    cin >> nuevo->dato;
    nuevo->sig = p;
    nuevo->ant = NULL;
    p->ant = nuevo;
    return nuevo;
}

// FunciÃ³n para insertar nÃºmeros aleatorios al final
nodo *insAleDer(nodo *f, int ale) {
    nodo *nuevo;
    for (int i = 2; i <= ale; i++) {
        nuevo = new nodo();
        nuevo->dato = 1 + rand() % 100;
        nuevo->sig = NULL;
        nuevo->ant = f;
        f->sig = nuevo;
        f = nuevo;
    }
    return f;
}

// FunciÃ³n para insertar nÃºmeros aleatorios al inicio (Izquierda)
nodo *insAleIzq(nodo *p, int ale) {
    nodo *nuevo;
    for (int i = 2; i <= ale; i++) {
        nuevo = new nodo();
        nuevo->dato = 1 + rand() % 100;
        nuevo->sig = p;
        nuevo->ant = NULL;
        p->ant = nuevo;
        p = nuevo;
    }
    return p;
}

// FunciÃ³n para insertar un nuevo nodo despuÃ©s de una referencia
nodo *insertarDespuesReferencia(nodo *p, int ref) {
    nodo *aux = p;
    while (aux != NULL && aux->dato != ref) {
        aux = aux->sig;
    }

    if (aux == NULL) {
        cout << "Nodo con valor " << ref << "No encontrado.\n";
        return p;
    }

    nodo *nuevo = new nodo();
    cout << "Ingresa el dato a insertar despues de " << ref << ": ";
    cin >> nuevo->dato;

    nuevo->sig = aux->sig;
    nuevo->ant = aux;

    if (aux->sig != NULL) { // Si no es el Ãºltimo nodo
        aux->sig->ant = nuevo;
    }

    aux->sig = nuevo;

    return p;
}

// FunciÃ³n para insertar un nuevo nodo antes de una referencia
nodo *insertarAntesReferencia(nodo *p, int ref) {
    nodo *aux = p;
    
    // Si el nodo de referencia es el primero
    if (p->dato == ref) {
        nodo *nuevo = new nodo();
        cout << "Ingresa el dato a insertar antes de " << ref << ": ";
        cin >> nuevo->dato;

        nuevo->sig = p;
        nuevo->ant = NULL;
        p->ant = nuevo;
        return nuevo;
    }

    // Si el nodo de referencia estÃ¡ en otro lugar
    while (aux != NULL && aux->dato != ref) {
        aux = aux->sig;
    }

    if (aux == NULL) {
        cout << "Nodo con valor " << ref << " No encontrado.\n";
        return p;
    }

    nodo *nuevo = new nodo();
    cout << "Ingresa el dato a insertar antes de " << ref << ": ";
    cin >> nuevo->dato;

    nuevo->sig = aux;
    nuevo->ant = aux->ant;
    
    aux->ant->sig = nuevo;
    aux->ant = nuevo;

    return p;
}

nodo *eliPriNodo(nodo *p)
{
	nodo *aux;
	aux=p;
	if (p->sig==NULL && p->ant==NULL)
		p=NULL;
	else
	{
		p=p->sig;
		aux->sig=NULL;
		p->ant=NULL;
		delete(aux);
	}
	return p;
}

nodo *eliUltNodo(nodo *f)
{
	nodo *aux;
	aux=f;
	
		f=f->ant;
		aux->ant=NULL;
		f->sig=NULL;
		delete(aux);
		
	return f;
}

void burbuja(nodo *p)
{
	int cont=0, i, j, temp;
	nodo *aux, *aux2;
	aux = p;
	while (aux != NULL)
	{
		cont++;
		aux = aux->sig;
	}
	for (i = 1; i < cont; i++)
	{
		aux = p;
		aux2 = aux->sig;
		cout << "\nPasada " << i << "\n";
		for (j = 1; j < cont; j++)
		{
			cout << aux->dato << " > " << aux2->dato << ": ";
			if (aux->dato > aux2->dato)
			{
				cout << "Verdadero (" << aux->dato << " > " << aux2->dato << ")\n";
				temp = aux->dato;
				aux->dato = aux2->dato;
				aux2->dato = temp;
			}
			else
			{
				cout << "Falso (" << aux->dato << " <= " << aux2->dato << ")\n";
			}
			imprimePaF(p);
			aux = aux2;
			aux2 = aux2->sig;
		}
	}
}

// Función para el ordenamiento Shaker Sort
void shakerSort(nodo *p, nodo *f) {
    bool swapped = true;
    nodo* start = p;
    nodo* end = f;
    int pasada = 1;

    while (swapped) {
        swapped = false;
        cout << "\nPasada " << pasada << "\nDerecha a Izquierda\n";

        for (nodo* current = end; current != start; current = current->ant) {
            cout << current->ant->dato << " < " << current->dato << ": ";
            if (current->ant->dato > current->dato) {
                cout << "Verdadero (" << current->ant->dato << " > " << current->dato << ")\n";
                int temp = current->ant->dato;
                current->ant->dato = current->dato;
                current->dato = temp;
                swapped = true;
                imprimePaF(p);
            } else {
                cout << "Falso (" << current->ant->dato << " <= " << current->dato << ")\n";
                imprimePaF(p);
            }
        }
        start = start->sig;

        if (!swapped) break;
        swapped = false;
        cout << "\nPasada " << pasada << "\nIzquierda a Derecha\n";

        for (nodo* current = start; current != end; current = current->sig) {
            cout << current->dato << " > " << current->sig->dato << ": ";
            if (current->dato > current->sig->dato) {
                cout << "Verdadero (" << current->dato << " > " << current->sig->dato << ")\n";
                int temp = current->dato;
                current->dato = current->sig->dato;
                current->sig->dato = temp;
                swapped = true;
                imprimePaF(p);
            } else {
                cout << "Falso (" << current->dato << " <= " << current->sig->dato << ")\n";
                imprimePaF(p);
            }
        }
        end = end->ant;
        pasada++;
    }
}
void InsercionBinaria(nodo *&p) {
    if (p == NULL) {
        cout << "La lista está vacía\n";
        return;
    }

    nodo *current = p;
    int cont = 1, r = 1;

    while (current != NULL) {
        cout << "Pasada " << r << endl;

        nodo *temp = p; // Para recorrer la lista
        int bin = cont / 2; // Calcular la posición binaria

        // Encontrar el nodo en la posición bin
        nodo *binNode = p;
        for (int i = 0; i < bin && binNode != NULL; i++) {
            binNode = binNode->sig;
        }

        cout << cont << " / 2 = " << bin << endl;

        cout << current->dato << " < " << (binNode ? binNode->dato : -1);
        if (current->dato < (binNode ? binNode->dato : INT_MAX)) {
            cout << "\tV\t" << endl;

            // Comparar con los nodos antes de la posición bin
            temp = p;
            for (int i = 0; i < cont; i++) {
                cout << current->dato << " < " << temp->dato;
                if (current->dato < temp->dato) {
                    cout << "\tV\t";
                    // Intercambio de datos
                    swap(current->dato, temp->dato);
                } else {
                    cout << "\tF\t";
                }

                // Imprimir la lista
                nodo *auxPrint = p;
                while (auxPrint != NULL) {
                    cout << auxPrint->dato << "  ";
                    auxPrint = auxPrint->sig;
                }
                cout << endl;

                temp = temp->sig; // Avanza al siguiente nodo
            }
        } else {
            cout << "\tF\t" << endl;

            // Comparar con los nodos después de la posición bin
            temp = binNode;
            for (int i = bin + 1; i < cont && temp != NULL; i++) {
                cout << current->dato << " < " << temp->dato;
                if (current->dato < temp->dato) {
                    cout << "\tV\t";
                    // Intercambio de datos
                    swap(current->dato, temp->dato);
                } else {
                    cout << "\tF\t";
                }

                // Imprimir la lista
                nodo *auxPrint = p;
                while (auxPrint != NULL) {
                    cout << auxPrint->dato << "  ";
                    auxPrint = auxPrint->sig;
                }
                cout << endl;

                temp = temp->sig; // Avanza al siguiente nodo
            }
        }

        current = current->sig; // Avanza al siguiente nodo
        cont++;
        r++;
    }
}

void insercionDirecta(nodo *&p) {
    if (p == NULL || p->sig == NULL) {
        return; // La lista está vacía o tiene un solo elemento
    }

    nodo *current = p; // Nodo actual
    int pasada = 1;

    while (current != NULL) {
        int aux = current->dato; // Almacena el dato actual
        nodo *j = current->ant; // Nodo anterior
        cout << "\nPasada " << pasada << ": " << endl;

        // Imprimir el estado antes de la inserción
        for (nodo *k = p; k != NULL; k = k->sig) {
            cout << k->dato << " ";
        }
        cout << endl;

        while (j != NULL) {
            cout << aux << " < " << j->dato << " -> ";
            if (aux < j->dato) {
                cout << "V\t";
                // Mover el nodo j hacia adelante
                j->sig->dato = j->dato; // Desplazar el dato
                j = j->ant; // Mover hacia atrás
            } else {
                cout << "F\t";
                break; // Si no se debe mover, salir
            }

            // Imprimir el estado actual de la lista
            for (nodo *k = p; k != NULL; k = k->sig) {
                cout << k->dato << " ";
            }
            cout << endl;
        }

        // Insertar el valor en su posición correcta
        if (j == NULL) {
            // Insertar al principio
            nodo *nuevo = new nodo();
            nuevo->dato = aux;
            nuevo->sig = p;
            nuevo->ant = NULL;
            p->ant = nuevo;
            p = nuevo;
        } else {
            // Insertar entre j y j->sig
            nodo *nuevo = new nodo();
            nuevo->dato = aux;
            nuevo->sig = j->sig;
            nuevo->ant = j;

            if (j->sig != NULL) {
                j->sig->ant = nuevo;
            }
            j->sig = nuevo;
        }

        current = current->sig; // Pasar al siguiente nodo
        pasada++;
    }
}

void seleccionDirecta(nodo *p) {
    if (p == NULL) {
        return; // La lista está vacía
    }

    nodo *current = p; // Nodo actual
    int pasada = 1;

    while (current != NULL) {
        nodo *minNode = current; // Nodo mínimo inicial
        nodo *j = current->sig; // Comienza a comparar desde el siguiente nodo

        cout << "Dato: " << current->dato << " menor: ";

        while (j != NULL) {
            if (j->dato < minNode->dato) {
                minNode = j; // Encontrar el nodo con el dato mínimo
            }
            j = j->sig; // Avanzar al siguiente nodo
        }

        cout << minNode->dato << " " << "| ";

        // Intercambiar los datos de current y minNode
        if (minNode != current) {
            int aux = current->dato;
            current->dato = minNode->dato;
            minNode->dato = aux;
        }

        // Imprimir el estado actual de la lista
        nodo *k = p;
        while (k != NULL) {
            cout << k->dato << " ";
            k = k->sig;
        }
        cout << endl;

        current = current->sig; // Avanzar al siguiente nodo
        pasada++;
    }
}

nodo* eliCualquierNodo(nodo* p, int x) {
    nodo *aux = p; // Nodo auxiliar para recorrer la lista
    int band = 0;  // Bandera para verificar si se encontró el dato

    if (p == NULL) {
        cout << "Lista vacía\n";
    } else {
        while (aux != NULL) {
            if (aux->dato == x) {
                band = 1;
                cout << "Dato encontrado: " << x << endl;

                // Caso 1: El nodo a eliminar es el primero
                if (aux == p) {
                    p = aux->sig; // Avanzamos `p` al siguiente nodo
                    if (p != NULL) {
                        p->ant = NULL; // Actualizamos el puntero anterior del nuevo primer nodo
                    }
                }
                // Caso 2: El nodo a eliminar es el último
                else if (aux->sig == NULL) {
                    aux->ant->sig = NULL; // El nodo anterior apunta a NULL
                }
                // Caso 3: El nodo a eliminar está en el medio
                else {
                    aux->ant->sig = aux->sig; // Enlazamos el anterior al siguiente
                    aux->sig->ant = aux->ant; // Enlazamos el siguiente al anterior
                }

                delete aux; // Eliminamos el nodo
                break; // Salimos del ciclo después de eliminar el nodo
            }

            aux = aux->sig; // Avanzamos al siguiente nodo
        }

        if (band == 0) {
            cout << "Dato no encontrado\n";
        }
    }

    return p; // Retornamos el puntero al inicio de la lista
}
nodo* eliminarEntreXY(nodo *p, int X, int Y) {
    nodo *aux = p, *temp = NULL;
    int foundX = 0, foundY = 0;

    // Buscar el nodo que contiene el valor X
    while (aux != NULL) {
        if (aux->dato == X) {
            foundX = 1;
            break;
        }
        aux = aux->sig;
    }

    if (foundX) {
        nodo *prev = aux;  // Guardamos el nodo con X
        aux = aux->sig; // Avanzamos al nodo siguiente a X

        // Eliminar todos los nodos hasta encontrar Y
        while (aux != NULL && aux->dato != Y) {
            temp = aux;           // Guardamos el nodo intermedio
            aux = aux->sig;       // Avanzamos al siguiente nodo
            delete temp;          // Eliminamos el nodo intermedio
        }

        // Verificamos si se encontró Y para conectar el nodo X con Y
        if (aux != NULL && aux->dato == Y) {
            prev->sig = aux;  // Conectamos X directamente con Y
            aux->ant = prev;  // Actualizamos el puntero anterior de Y
        } else {
            cout << "No se encontró el valor Y después de X.\n";
        }
    } else {
        cout << "No se encontró el valor X en la lista.\n";
    }

    return p;
}

