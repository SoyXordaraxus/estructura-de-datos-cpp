#include <iostream>
using namespace std;
void insertar(struct nodoABB*,int);
void preOrden(struct nodoABB *);
void inOrden(struct nodoABB *);
void postOrden(struct nodoABB *);
int sumarValoresRI(struct nodoABB*);
int sumarValoresRD(struct nodoABB*);
int encontrarMaximo(struct nodoABB*);
int encontrarMinimo(struct nodoABB*);
bool buscarValor(struct nodoABB*, int);

struct nodoABB{
	int dato;
	nodoABB *der, *izq;
};

int main(){
	nodoABB *raiz=NULL;
	int opc,valor;
	while(1){
		cout<<"\nMENU\n";
		cout<<"1. Insertar\n";
		cout<<"2. Pre-Orden\n";
		cout<<"3. In-Orden\n";
		cout<<"4. Post-Orden\n";
		cout<<"5. Sumatoria RD y RI\n";
		cout<<"6. Valor Maximo y Minimo\n";
		cout<<"7. Busqueda\n";
		cout<<"		Selecciona una opcion:";
		cin>>opc;
		switch(opc){
			case 1:{
				if(raiz==NULL){
					raiz=new(nodoABB);
					cout<<"	  Ingresa el valor de la raiz: ";
					cin>>raiz->dato;
					raiz->izq=NULL;
					raiz->der=NULL;
				}
				else{
					cout<<"	  Ingresa el valor del nodo: ";
					cin>>valor;
					insertar(raiz,valor);	
				}
				break;
			}
			case 2:{
				cout<<"	Pre-Orden\n";
				preOrden(raiz);
				cout<<endl;
				break;
			}
			case 3:{
				cout<<"	In-Orden\n";
				inOrden(raiz);
				cout<<endl;
				break;
			}
			case 4:{	
				cout<<"	Post-Orden\n";
				postOrden(raiz);
				cout<<endl;
				break;
			}
			case 5:{	
				//*sumatoria RD y RI (sin raiz)
				cout << "\nSumatoria de los valores en Rama Izquierda: " << sumarValoresRI(raiz)<<endl;
				cout << "\nSumatoria de los valores en Rama Derecha: " << sumarValoresRD(raiz)<<endl;
				break;
			}
			case 6:{
				//*valor maximo y minimo de cada rama
				cout << "Valor Maximo: " << encontrarMaximo(raiz) << endl;
    			cout << "Valor Minimo: " << encontrarMinimo(raiz) << endl;
				break;
			}
			case 7:{
			//*busqueda	
			int valorBuscado;
    		cout << "\nIngrese un valor a buscar: ";
    		cin >> valorBuscado;
    		if (buscarValor(raiz, valorBuscado)){
    			cout << "El valor " << valorBuscado << " SI existe en el arbol.\n";
			} 
    		else{
    		cout << "El valor " << valorBuscado << " NO existe en el arbol.\n";
			}  
			
				break;
			}
			return 0;
		}
	}
}

void insertar(nodoABB *nodo, int v){
	nodoABB*nuevo;
	if(v < nodo->dato){
		if(nodo->izq==NULL){
			nuevo=new(nodoABB);
			nuevo->dato=v;
			nuevo->der=NULL;
			nuevo->izq=NULL;
			nodo->izq=nuevo;
		}
		else{
			insertar(nodo->izq,v);
		}
	}
	else{
		if(v>nodo->dato){
			if(nodo->der==NULL){
			nuevo=new(nodoABB);
			nuevo->dato=v;
			nuevo->der=NULL;
			nuevo->izq=NULL;
			nodo->der=nuevo;
			}
			else{
				insertar(nodo->der,v);
			}
		}
		else{
			cout<<"El dato ya existe en el arbol.\n";
		}	
	}
}

void preOrden(nodoABB *nodo){
	if (nodo!= NULL){
		cout<< nodo->dato<<" ";
		preOrden (nodo->izq);
		preOrden(nodo->der);
	}
}

void inOrden(nodoABB *nodo){
	if (nodo!= NULL){
		inOrden(nodo->izq);
		cout<< nodo->dato<<" ";
		inOrden(nodo->der);
	}
}

void postOrden(nodoABB *nodo){
	if (nodo!= NULL){
		postOrden(nodo->izq);
		postOrden(nodo->der);
		cout<< nodo->dato<<" ";
	}
}

/* 		Arbol binario
	*sumatoria RD y RI (sin raiz)
	*valor maximo y minimo de cada rama
	*busqueda
*/
int sumarValoresRI(struct nodoABB* nodo) {
    if (nodo == NULL||nodo->izq==NULL)
        return 0;
    return sumarValoresRI(nodo->izq)+sumarValoresRD(nodo->izq)+nodo->izq->dato;
}

int sumarValoresRD(struct nodoABB* nodo) {
    if (nodo == NULL||nodo->der==NULL)
        return 0;
    return sumarValoresRD(nodo->der) + sumarValoresRI(nodo->der) + nodo->der->dato;
}

int encontrarMaximo(struct nodoABB* nodo) {
    if (nodo == NULL){
        return INT_MIN; // Valor mínimo posible
    }
    int maxIzq = encontrarMaximo(nodo->izq);
    int maxDer = encontrarMaximo(nodo->der);
    return max(nodo->dato, max(maxIzq, maxDer));
}

int encontrarMinimo(struct nodoABB* nodo) {
    if (nodo == NULL){
    	return INT_MAX; // Valor máximo posible
	} 
    int minIzq = encontrarMinimo(nodo->izq);
    int minDer = encontrarMinimo(nodo->der);
    return min(nodo->dato, min(minIzq, minDer));
}

bool buscarValor(struct nodoABB* nodo, int valor) {
    if (nodo == NULL)
        return false;
    if (nodo->dato == valor)
        return true;
    return buscarValor(nodo->izq, valor) || buscarValor(nodo->der, valor);
}

