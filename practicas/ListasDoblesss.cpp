#include<iostream>
#include<stdlib.h>
#include<time.h>
using namespace std;

struct nodo{
	int dato;
	nodo *sig,*ant; //campos	
};

void imprimePaF(nodo*);//case 1
void imprimeFaP(nodo*);//case 2
nodo* insertarDer(nodo*);//case 3
nodo* insertarIzq(nodo*);// case 4
nodo* insertarAleaDer(nodo*,int);//case 5
nodo* insertarAleaIzq(nodo*,int);//case 6
nodo* insertarAntRef(nodo*,int);//case 7
nodo* insertarDespRef(nodo*,int);//case 8
nodo* eliminarIniNodo(nodo *);//case 9
nodo *eliminarUltNodo(nodo *f);//case 10
void burbuja(nodo *); //case 11
void shakerSort(nodo *p, nodo *f);//case 12
void InsercionBinaria(nodo *&p);//case 13
void insercionDirecta(nodo *&p);//case 14
void seleccionDirecta(nodo *p);//case 15
nodo* eliXNodo(nodo* p, int x);//case 16
nodo* eliminarEntreXY(nodo *p, int X, int Y);//case 17

int main(){
	nodo *p=NULL,*f=NULL;//p es princio, f final
	int opc;
	while(1){
		cout<<"	Operaciones con Listas Dobles\n";
		cout<<"1.Imprimir de P a F\n";
		cout<<"2.Imprimir de F a P\n";
		cout<<"3.Insertar a la derecha\n";
		cout<<"4.Insertar a la izquierda\n";
		cout<<"5.Insertar N Aleatorios a la derecha\n";
		cout<<"6.Insertar N Aleatorios a la izquierda\n";
		cout<<"7.Insertar ANTES de la referencia\n";
		cout<<"8.Insertar DESPUES de la referencia\n";
		cout<<"9.Elimina al INICIO\n";
		cout<<"10.Elimina al FINAL\n";
		cout<<"11.Ordenamiento por Metodo Burbuja\n";
        cout<<"12.Ordenamiento con el metodo Shaker sort\n";
        cout<<"13.Ordenamiento con metodo Insercion directa\n";
        cout<<"14.Ordenamiento con el metodo Seleccion directa\n";
        cout<<"15.Ordenamiento con el metodo Insercion binaria\n";
        cout<<"16.Elimina X \n";
        cout<<"17.Elimina entre X y Y\n";
		cout<<"Selecciona una opcion:	";
		cin>>opc;
		switch(opc){
			case 1:{//Imprime de P a F
				if(p==NULL){
					cout<<"Lista vacia.\n";
				}
				else{
					imprimePaF(p);
				}
				break;
			}
			case 2:{ //Imprime de F a P
				if(p==NULL){
					cout<<"Lista vacia.\n";
				}
				else{
					imprimeFaP(f);
				}
				break;
			}
			case 3:{//Inserta datos a la derecha
				if(p==NULL){
					p=new(nodo);
					cout<<"Ingresa el dato: ";
					cin>>p->dato;
					p->sig=NULL;
					p->ant=NULL;
					f=p;
				}
				else{
					f=insertarDer(f);
				}
				break;
			}
			case 4:{//Inserta datos a la izquierda
				if(p==NULL){
					p=new(nodo);
					cout<<"Ingresa el dato: ";
					cin>>p->dato;
					p->sig=NULL;
					p->ant=NULL;
					f=p;
				}
				else{
					f=insertarIzq(p);
				}
				break;
			}
			case 5:{//Inserta n datos aleatorios a la derecha
				int ale;
				cout<<"Cuantos aleatorios quieres:  ";
				cin>>ale;
				if(p==NULL){
					p=new(nodo);
					p->dato=1+rand()%100;
					p->sig=NULL;
					p->ant=NULL;
					f=p;
					f=insertarAleaDer(f,ale);
				}
				else{
				f=insertarAleaDer(f,ale+1);
				}
				break;
			}
			case 6:{//Inserta n datos aleatorios a la izquierda
				int ale;
				cout<<"Cuantos aleatorios quieres:  ";
				cin>>ale;
				if(p==NULL){
					p=new(nodo);
					p->dato=1+rand()%100;
					p->sig=NULL;
					p->ant=NULL;
					f=p;
					p=insertarAleaIzq(p,ale);
				}
				else{
				p=insertarAleaIzq(p,ale+1);
				}
				break;
			}
			case 7:{//Inserta antes de la referencia
				int ref;
				cout<<"Ingresa la referencia:  ";
				cin>>ref;
				p=insertarAntRef(p,ref);
				break;
			}
			case 8:{ //Inserta un nodo DESPUES de la referencia
                int ref;
                cout << "Ingresa La referencia: ";
                cin >> ref;
                p=insertarDespRef(p,ref);
            	break;
        	}
        	case 9:{//elimina al inicio
        		p=eliminarIniNodo(p);
				break;
			}
			case 10:{// Eliminar ultimo nodo
            	if(p==f)
            		p=NULL;
            	else
            		f=eliminarUltNodo(f);
				break;
			}
			case 11:{//Ordenacion por metodo burbuja
				cout << "\nBurbuja\n";
				burbuja(p);
				break;
			}
			case 12:{//shaker sort
				if(p && p->sig) {
                    shakerSort(p, f);
                    cout << "\nShaker Sort\n";
                    //imprimePaF(p);
                } else {
                    cout <<"Lista Vacia.\n";
                }
				break;
			}
			case 13:{// ordenacion por insercion directa
				cout<<"\nInsercion Directa\n";
				insercionDirecta(p);
			    imprimePaF(p);
				break;
			}
			case 14:{//ordenacion por seleccion directa
				cout<<"\nSeleccion Directa\n";
				seleccionDirecta(p);
			    //imprimePaF(p);
				break;
			}
			case 15:{//insercion binaria
				cout<<"\nInsercion Binaria\n";
				InsercionBinaria(p); 
				break;
			}
			case 16:{//Eliminar X
				int x;
				cout<<"Ingrese el valor\n";
				cin >> x;
				p=eliXNodo(p, x);
				cout << "\nLista actualizada:\n";
				imprimePaF(p);
				break;
			}
			case 17:{//Eliminar entre X y Y
				int x1, y; // Cambié el nombre de x a x1
    			cout << "Ingrese el valor X: ";
    			cin >> x1;
    			cout << "Ingrese el valor Y: ";
    			cin >> y;
    			p = eliminarEntreXY(p, x1, y);
    			cout << "\nLista actualizada:\n";
    			imprimePaF(p);
				break;
			}
		}
	}
}

void imprimePaF(nodo *p){
	nodo *aux;
	aux=p;
	cout<<"\n";
	while(aux!=NULL){
		cout<<aux->dato<<"  ";
		aux=aux->sig;
	}
	cout<<"\n";
}

void imprimeFaP(nodo *f){
	nodo *aux;
	aux=f;
	cout<<"\n";
	while(aux!=NULL){
		cout<<aux->dato<<"  ";
		aux=aux->ant;
	}
	cout<<"\n";
}

nodo* insertarDer(nodo *f){
	nodo *nuevo;
	nuevo=new(nodo);
	cout<<"Ingresa el dato:  ";
	cin>>nuevo->dato;
	nuevo->ant=f;
	nuevo->sig=NULL;
	f->sig=nuevo;
	f=nuevo;
	return f;
}

nodo* insertarIzq(nodo *p){
	nodo *nuevo;
	nuevo=new(nodo);
	cout<<"Ingresa el dato:  ";
	cin>>nuevo->dato;
	nuevo->ant=NULL;
	nuevo->sig=p;
	p->ant=nuevo;
	p=nuevo;
	return p;
}

nodo* insertarAleaDer(nodo *f,int ale){
	nodo *nuevo;
	int i;
	for(i=2;i<=ale;i++){
		nuevo=new(nodo);
		nuevo->dato=1+rand()%100;
		nuevo->sig=NULL;
		nuevo->ant=f;
		f->sig=nuevo;
		f=nuevo;
	}
	return f;
}

nodo* insertarAleaIzq(nodo *p,int ale){
	nodo *nuevo;
	int i;
	for(i=2;i<=ale;i++){
		nuevo=new(nodo);
		nuevo->dato=1+rand()%100;
		nuevo->sig=p;
		nuevo->ant=NULL;
		p->ant=nuevo;
		p=nuevo;
	}
	return p;
}

nodo* insertarAntRef(nodo *p,int ref){
	int band=0;
	nodo *aux,*aux2,*nuevo;
	
	if(p==NULL){
		cout<<"Lista vacia\n";
	}
	else{
		aux=p;
		while(aux!=NULL){
			if(aux->dato==ref){
				band=1;
				cout<<"Dato encontrado.\n";
				nuevo=new(nodo);
				cout<<"Ingresa el nuevo nodo: ";
				cin>>nuevo->dato;
				if(p==aux){
					nuevo->sig=p;
					nuevo->ant=NULL;
					p->ant=nuevo;
					p=nuevo;
				}
				else{
					aux2=aux->ant;
					nuevo->sig=aux;
					nuevo->ant=aux2;
					aux->ant=nuevo;
					aux2->sig=nuevo;
				}
				break;
			}
			aux=aux->sig;
		}
				
		if(band==0){
			cout<<"Referencia NO encontrada \n";
		}
	}
	return p;
}

nodo* insertarDespRef(nodo *p,int ref){
	int band=0;
	nodo *nuevo,*aux;
	
	if(p==NULL){
		cout<<"Lista vacia\n";
	}
	else{
		aux=p;
		while(aux!=NULL){
			if(aux->dato==ref){
				band=1;
				cout<<"Dato encontrado.\n";
				nuevo=new(nodo);
				cout<<"Ingresa el nuevo nodo: ";
				cin>>nuevo->dato;
				nuevo->sig = aux->sig; 
                nuevo->ant = aux;     

                if (aux->sig != NULL) { 
                    aux->sig->ant = nuevo; 
                }
                aux->sig = nuevo; 
				break;
			}
			aux=aux->sig;
		}
	}
	
	if(band==0){
		cout<<"Dato no encontrado.\n";	
	}
	
	return p;
}

nodo* eliminarIniNodo(nodo *p){
	nodo *aux;
	if(p->sig==NULL && p->ant==NULL){
		p=NULL;
	}
	else{
		aux=p;
		p=p->sig;
		p->ant=NULL;
		aux->sig=NULL;
		delete(aux);
	}
	return p;
}

nodo* eliminarUltNodo(nodo *f){
	nodo *aux;
	aux=f;
		f=f->ant;
		aux->ant=NULL;
		f->sig=NULL;
		delete(aux);
	return f;
}

void burbuja(nodo *p){
	nodo *aux, *aux2;
	int i,j,cont=0,temp;
	aux=p;
	
	while (aux!=NULL){
		cont++;
		aux=aux->sig;
	}
	
	for (i=1;i<cont;i++){
		aux=p;
		aux2=aux->sig;
		cout<<"\nPasada"<<i<<"\n";
		for(j=1;j<cont;j++){
			cout<<aux->dato <<">"<<aux2->dato;
			if(aux->dato > aux2->dato){
				cout<<"  V" ;
				temp=aux->dato;
				aux->dato = aux2->dato;
				aux2->dato=temp;
			}
			else{
				cout << "  F" ;
			}
			imprimePaF(p);
			aux=aux2;
			aux2=aux2->sig;
		}
	}
}

void shakerSort(nodo* p, nodo* f) {
    bool swapped = true;
    nodo* start = p;
    nodo* end = f;
    int pasada = 1;

    while (swapped) {
        swapped = false;
        cout<<"\nPasada "<<pasada<<"\nDerecha a Izquierda\n";
		// Recorrido de derecha a izquierda
	        for (nodo* current = end; current != start; current = current->ant) {
	            cout << current->ant->dato << " < " << current->dato << ": ";
	            if (current->ant->dato > current->dato) {
	                cout << "V\t";
	                int temp = current->ant->dato;
	                current->ant->dato = current->dato;
	                current->dato = temp;
	                
	                nodo *auxPrint=p;
	                while(auxPrint!=NULL){
	                	cout<<auxPrint->dato<<" ";
						auxPrint=auxPrint->sig;
					}
	                cout<<endl;
	                swapped=true;
	            } else {
	                cout<<"F\t";
	                nodo *auxPrint=p;
	                while(auxPrint!=NULL){
	                	cout<<auxPrint->dato<<" ";
						auxPrint=auxPrint->sig;
					}
	                cout<<endl;
	            }
	        }
			// Ajustar el limite derecho y reiniciar la bandera
			start = start->sig;
			if (!swapped) break;
	        swapped = false;
	        
			cout<<"\nPasada "<<pasada<<"\nIzquierda a Derecha\n";
	
	        // Recorrido de izquierda a derecha
	        for (nodo* current = start; current != end; current = current->sig) {
	            cout<<current->dato << " > " << current->sig->dato << "\t";
	            if (current->dato > current->sig->dato) {
	                cout << "V\t";
	                int temp = current->dato;
	                current->dato = current->sig->dato;
	                current->sig->dato = temp;
	                
	                nodo *auxPrint=p;
	                while(auxPrint!=NULL){
	                	cout<<auxPrint->dato<<" ";
						auxPrint=auxPrint->sig;
					}
	                cout<<endl;
	                swapped = true;
	            } else {
	                cout << "F\t";
	                nodo *auxPrint=p;
	                while(auxPrint!=NULL){// Imprime despues de cada comparacion
	                	cout<<auxPrint->dato<<" ";
						auxPrint=auxPrint->sig;
					}
	                cout<<endl;
	            } 
	        }
        	end = end->ant;
        	// Ajustar el limite izquierdo
       		pasada++;
    }
}


void imprimirLista(nodo* p) {//iimprime lista para insercion directa
    for (nodo* k = p; k != NULL; k = k->sig) {
        cout << k->dato << "\t";
    }
    cout<<endl;
}

void insercionDirecta(nodo *&p) {
    if (p == NULL || p->sig == NULL) {
        return; // La lista está vacía o tiene un solo elemento
    }

    nodo *i = p->sig; // Empezamos desde el segundo nodo (equivalente a i = 1 en un arreglo)
    int pasada = 1;

    while (i != NULL) {
        int aux = i->dato; // Valor a insertar
        nodo *j = i->ant; // Nodo anterior a i
        cout<<"Pasada "<<pasada<<": "<<endl;

        // Desplazamos los nodos hacia adelante en la lista mientras sea necesario
        while (j != NULL) {
            cout << aux << " < " << j->dato << " -> ";
            if (aux < j->dato) {
                cout << "V\t";
                j->sig->dato = j->dato; // Mover el dato del nodo anterior a la posición actual
                
                // Imprimimos el estado actual de la lista
                nodo *k = p;
                while (k != NULL) {
                    if (k == j->sig) {
                        cout<<aux << " "; // Mostramos aux como si ya estuviera en la posición correcta
                    } else {
                        cout<<k->dato << " ";
                    }
                    k=k->sig;
                }
                cout << endl;
            } else {
                cout << "F\t";
                
                // Imprimimos el estado actual de la lista sin cambio
                nodo *k = p;
                while (k != NULL) {
                    if (k == j->sig) {
                        cout << aux << " ";
                    } else {
                        cout << k->dato << " ";
                    }
                    k = k->sig;
                }
                cout << endl;
                break;
            }
            j = j->ant; // Retrocedemos en la lista
        }

        // Insertamos aux en la posición correcta
        if (j == NULL) {
            p->dato = aux; // Si j es NULL, insertamos al inicio
        } else {
            j->sig->dato = aux; // Insertamos después de j
        }

        i = i->sig; // Avanzamos al siguiente nodo en la lista
        pasada++;
        cout << endl;
    }
}

void seleccionDirecta(nodo *p) {
    if (p == NULL) {
        return; // lista vacia
    }

    nodo *current = p; // Nodo actual, que marca el inicio de la sublista sin ordenar
    int pasada = 1;

    cout << "\nSeleccion Directa en Lista\n";
    while (current != NULL) {
        nodo *minNode = current; // Nodo que contiene el valor minimo encontrado
        nodo *j = current->sig;  // Comienza la busqueda del maximo desde el siguiente nodo

        // Buscar el nodo con el valor minimo en la sublista sin ordenar
        while (j != NULL) {
            if (j->dato < minNode->dato) {
                minNode = j;
            }
            j = j->sig;
        }

        cout<<"\nPasada "<<pasada<<":\n";
        cout<<"Dato actual = " << current->dato << ", Dato menor = " << minNode->dato << "\n";

        // Intercambiar los datos entre el nodo actual y el nodo con el valor mÃ­nimo
        if (minNode != current) {
            int temp = current->dato;
            current->dato = minNode->dato;
            minNode->dato = temp;
        }

        // Imprimir el estado de la lista despues de cada intercambio
        cout<<"Estado de la lista: ";
        nodo *k = p;
        while (k != NULL) {
            cout<<k->dato << "\t";
            k = k->sig;
        }
        cout<<endl;

        current = current->sig; // Avanzar al siguiente nodo para la prÃ³xima pasada
        pasada++;
    }
}

void InsercionBinaria(nodo *&p) {
    if (p == NULL) {
        cout << "La lista estÃ¡ vacÃ­a\n";
        return;
    }

    nodo *current = p;
    int cont = 1, r = 1;

    while (current != NULL) {
        cout << "Pasada " << r << endl;

        nodo *temp = p; // Para recorrer la lista
        int bin = cont / 2; // Calcular la posiciÃ³n binaria

        // Encontrar el nodo en la posiciÃ³n bin
        nodo *binNode = p;
        for (int i = 0; i < bin && binNode != NULL; i++) {
            binNode = binNode->sig;
        }

        cout << cont << " / 2 = " << bin << endl;

        cout << current->dato << " < " << (binNode ? binNode->dato : -1);
        if (current->dato < (binNode ? binNode->dato : INT_MAX)) {
            cout << "\tV\t" << endl;

            // Comparar con los nodos antes de la posiciÃ³n bin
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

            // Comparar con los nodos despues de la posicion bin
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

nodo* eliXNodo(nodo* p, int x) {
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

