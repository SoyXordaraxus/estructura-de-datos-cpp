#include <iostream>
#include <climits> //libreria para usar limites
using namespace std;
void creaArbol (struct nodoBin *);
void preOrden (struct nodoBin *);
void inOrden (struct nodoBin *);
void postOrden (struct nodoBin *);
int sumarValores(struct nodoBin*);
int encontrarMaximo(struct nodoBin*);
int encontrarMinimo(struct nodoBin*);
bool buscarValor(struct nodoBin*, int);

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
	postOrden (raiz);
	cout<<" Recorrido Post-Orden\n";
	
	cout << "\nSumatoria de los valores: " << sumarValores(raiz) << endl;
	cout << "Valor Maximo: " << encontrarMaximo(raiz) << endl;
    cout << "Valor Minimo: " << encontrarMinimo(raiz) << endl;
    
    int valorBuscado;
    cout << "\nIngrese un valor a buscar: ";
    cin >> valorBuscado;
    if (buscarValor(raiz, valorBuscado)){
    	cout << "El valor " << valorBuscado << "SI existe en el arbol.\n";
	} 
    else{
    	cout << "El valor " << valorBuscado << " NO existe en el arbol.\n";
	}  
	return 0;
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

void postOrden(nodoBin *nodo){
	if (nodo!= NULL){
		postOrden(nodo->izq);
		postOrden(nodo->der);
		cout<< nodo->dato<<" ";
	}
}
/*	Arbol binario
	*Sumatoria de todo el arbol (incluye raiz)
	*valor maximo y minimo
	*busqueda		
*/
int sumarValores(struct nodoBin* nodo) {
    if (nodo == NULL)
        return 0;
    return nodo->dato + sumarValores(nodo->izq) + sumarValores(nodo->der);
}

int encontrarMaximo(struct nodoBin* nodo) {
    if (nodo == NULL)
        return INT_MIN; // Valor mínimo posible
    int maxIzq = encontrarMaximo(nodo->izq);
    int maxDer = encontrarMaximo(nodo->der);
    return max(nodo->dato, max(maxIzq, maxDer));
}

int encontrarMinimo(struct nodoBin* nodo) {
    if (nodo == NULL)
        return INT_MAX; // Valor máximo posible
    int minIzq = encontrarMinimo(nodo->izq);
    int minDer = encontrarMinimo(nodo->der);
    return min(nodo->dato, min(minIzq, minDer));
}

bool buscarValor(struct nodoBin* nodo, int valor) {
    if (nodo == NULL)
        return false;
    if (nodo->dato == valor)
        return true;
    return buscarValor(nodo->izq, valor) || buscarValor(nodo->der, valor);
}

