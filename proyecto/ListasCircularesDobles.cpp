#include<iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
//Listas circulares dobles

struct nodo{
	int dato;
	nodo *ant,*sig;
};

void imprimirPaF(nodo*);//case 1
void imprimirFaP(nodo*);//case 2
nodo* insertarDer(nodo*,nodo*);//case 3
nodo* insertarIzq(nodo*,nodo*);// case 4
void aleatoriosDer(nodo*&, nodo*&, int);//case 5
void aleatoriosIzq(nodo*&, nodo*&, int);//case 6
void eliminarInicio(nodo*&, nodo*&);//case 7
void eliminarFinal(nodo*&, nodo*&);//case 8
void eliminarEntre(nodo*&, nodo*&, int, int);//case 9

int main(){
	nodo *p=NULL, *f=NULL;
	int opc,n;
	while(1){
		cout<<"\t Operaciones con listas circulares\n";
		cout<<"1. Imprimir de P a F\n";
		cout<<"2. Imprimir de F a P\n";
		cout<<"3. Insertar a la derecha\n";
		cout<<"4. Insertar a la izquierda\n";
		cout << "5. Insertar nodos aleatorios a la derecha\n";
        cout << "6. Insertar nodos aleatorios a la izquierda\n";
        cout << "7. Eliminar al inicio\n";
        cout << "8. Eliminar al final\n";
        cout << "9. Eliminar entre X y Y valores\n";
		cout<<"Selecciona una opcion: ";
		cin>>opc;
		switch(opc){
			case 1:{
				if(p==NULL){
					cout<<"Lista vacia\n";
				}
				else{
					imprimirPaF(p);
				}
				break;
			}
			case 2:{
				if(p==NULL){
					cout<<"Lista vacia\n";
				}
				else{
					imprimirFaP(f);
				}
				break;
			}
			case 3:{
				if(p==NULL){
					p=new(nodo);
					cout<<"Ingresa el valor del nodo:  ";
					cin>>p->dato;
					p->sig=p;
					p->ant=p;
					f=p;
				}
				else{
					f=insertarDer(p,f);
				}
				break;
			}
			case 4:{//Inserta datos a la izquierda
				if(p==NULL){
					p=new(nodo);
					cout<<"Ingresa el dato: ";
					cin>>p->dato;
					p->sig=p;
					p->ant=p;
					f=p;
				}
				else{
					f=insertarIzq(p,f);
				}
				break;
			}
			case 5:{
				int n;
                cout << "Cuantos nodos desea agregar?: ";
                cin >> n;
                aleatoriosDer(p, f, n);
				break;
			}
            case 6:{
            	cout << "Cuantos nodos desea agregar?: ";
                cin >> n;
                aleatoriosIzq(p, f, n);
				break;
			}
            case 7:{
            	eliminarInicio(p, f);
				break;
			}
            case 8:{
            	eliminarFinal(p, f);
				break;
			}
            case 9:{
            	int x, y;
                cout << "Ingrese el valor X: ";
                cin >> x;
                cout << "Ingrese el valor Y: ";
                cin >> y;
                eliminarEntre(p, f, x, y);
				break;
			}
		}
	}
}

void imprimirPaF(nodo *p){
	nodo *aux;
	cout<<"\nContenido de la lista: \n";
	aux=p;
	cout<<"    ";
	do{
		cout<<aux->dato<<"   ";
		aux=aux->sig;
	}while(aux!=p);
	cout<<"\n"<<endl;
}

void imprimirFaP(nodo *f){
	nodo *aux;
	cout<<"\nContenido de la lista: \n";
	aux=f;
	cout<<"    ";
	do{
		cout<<aux->dato<<"   ";
		aux=aux->ant;
	}while(aux!=f);
	cout<<"\n"<<endl;
}

nodo* insertarDer(nodo *p,nodo *f){
	nodo *nuevo;
	nuevo=new(nodo);
	cout<<"Ingresa el dato:  ";
	cin>>nuevo->dato;
	nuevo->sig=p;
	f->sig=nuevo;
	p->ant=nuevo;
	nuevo->ant=f;
	f=nuevo;
	return f;
}

nodo* insertarIzq(nodo *p,nodo *f){
	nodo *nuevo;
	nuevo=new(nodo);
	cout<<"Ingresa el dato:  ";
	cin>>nuevo->dato;
	nuevo->ant=f;
	nuevo->sig=p;
	p->ant=nuevo;
	f->sig=nuevo;
	//p=nuevo;
	return nuevo;
}

void aleatoriosDer(nodo*& p, nodo*& f, int n) {
    for (int i = 0; i < n; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato =1+rand() % 100; // numero aleatorio entre 0 y 99
        if (p == NULL) { // Lista vaciaa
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
}

void aleatoriosIzq(nodo*& p, nodo*& f, int n) {
    for (int i = 0; i < n; i++) {
        nodo *nuevo = new nodo;
        nuevo->dato =1+rand() % 100; 
        if (p == NULL) { 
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
    cout << "Nodo eliminado\n";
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
    cout << "Nodo eliminado\n";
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
    }
}

