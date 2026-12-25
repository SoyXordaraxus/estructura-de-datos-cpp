#include<iostream>
using namespace std;

struct nodo{
	int dato;
	nodo *sig,*ant; //campos	
};

void imprimePaF(nodo*);
void imprimeFaP(nodo*);
nodo* insertarDer(nodo*);
nodo* insertarIzq(nodo*);

int main(){
	nodo *p=NULL,*f=NULL;//p es princio, f final
	int opc;
	while(1){
		cout<<"	Operaciones con Listas Dobles\n";
		cout<<"1.Imprimir de P a F\n";
		cout<<"2.Imprimir de F a P\n";
		cout<<"3.Insertar a la derecha\n";
		cout<<"4.Insertar a la izquierda\n";
		cout<<"Selecciona una opcion:	";
		cin>>opc;
		switch(opc){
			case 1:{//Imprime de P a F
				if(p==NULL){
					cout<<"Lista vacia.\n";
				}
				else{
					imprimePaF(f);
				}
				break;
			}
			case 2:{ //Imprime de F a P
				if(p==NULL){
					cout<<"Lista vacia.\n";
				}
				else{
					imprimeFaP(p);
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
