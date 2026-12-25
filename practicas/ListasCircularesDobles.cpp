#include<iostream>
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

int main(){
	nodo *p=NULL, *f=NULL;
	int opc;
	while(1){
		cout<<"\t Operaciones con listas circulares\n";
		cout<<"1. Imprimir de P a F\n";
		cout<<"2. Imprimir de F a P\n";
		cout<<"3. Insertar a la derecha\n";
		cout<<"4. Insertar a la izquierda\n";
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
