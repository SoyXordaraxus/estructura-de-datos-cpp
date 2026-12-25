#include <iostream>
using namespace std;
void creaArbol (struct nodoBin *);
void preOrden (struct nodoBin *);
void inOrden (struct nodoBin *);
void postorden (struct nodoBin *);

struct nodoBin{
	int dato;
	nodoBin *der, *izq;
};

int main (){
	nodoBin*raiz = NULL;
	raiz = new (nodoBin);
	creaArbol (raiz);
	cout<<endl;
	preOrden (raiz);	
	cout <<"Recorrido pre-Orden\n"; 
	inOrden (raiz);
	cout<<" Recorrido In-Orden\n";
	postorden (raiz);
	cout<<" Recorrido Post-Orden\n";
	
}

void creaArbol (struct nodoBin *nodo){
	int resp;
	nodoBin *nuevo;
	cout<<"Ingresa el valor del nodo: \n";
	cin>>nodo-> dato;
	cout<<nodo->dato <<"  tiene hijo a la izquierda (1:Si,0:No): ";
	cin>> resp;
	if (resp== 1){
	nuevo=new(nodoBin);
	nodo->izq = nuevo;
	creaArbol (nuevo);
	}
	else
	nodo->izq=NULL;

	cout<< nodo->dato<<"  tiene hijo a la derecha (1:Si,0:No): ";
	cin>>resp;
	if (resp==1){
		nuevo=new (nodoBin);
		nodo->der=nuevo;
		creaArbol(nuevo);
	}
	else
		nodo->der=NULL;
}

void preOrden(nodoBin *nodo){
	if (nodo!= NULL){
		cout<< nodo->dato<<" ";
		preOrden (nodo->izq);
		preOrden(nodo->der);
	}
}

void inOrden(nodoBin *nodo){
	if (nodo!= NULL){
		inOrden(nodo->izq);
		cout<< nodo->dato<<" ";
		inOrden(nodo->der);
	}
}

void postorden(nodoBin *nodo){
	if (nodo!= NULL){
		postorden(nodo->izq);
		postorden(nodo->der);
		cout<< nodo->dato<<" ";
	}
}
