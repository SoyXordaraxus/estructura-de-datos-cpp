#include <iostream>
#include <time.h>
#include <stdlib.h>
using namespace std;

struct nodo
{
  int dato;
  nodo *enlace;
};

void imprime(nodo *);//case 0
void insertarDer (nodo *);//case 1
nodo * insertarIzq (nodo *);//case 2
nodo* aleDer(nodo*, int); //case 3
nodo* insertarNizq(nodo*, int); // case 4 insertar N datos aleatorios a la izquierda
int Sumatoria(nodo*);//case 5  
bool buscador(nodo*,int); //case 6
bool BuscayModifica(nodo*,int,int);//case 7
nodo* InsertaAntesRef(nodo*,int);//case 8 inserta antes de una referencia
nodo* InsertaDespuesRef(nodo*,int);//case 9 inserta despues de una referencia
nodo* eliPrimerNodo(nodo*);//case 10 elimina primer nodo
nodo* eliUltimNodo(nodo*);//case 11 elimina ultimo nodo
nodo* eliXsNodo(nodo*,int);//case 12 elimina nodo x o cualquiera
nodo* aleatoriosPosNeg(nodo *p, int ale);
nodo* secuenciaN(nodo *p, int N);
nodo* insertarEntreXY(nodo *p, int X, int Y);
nodo* eliminarEntreXY(nodo *p, int X, int Y);

int main(){
    nodo *p=NULL;
    int opc,n,s;
    
    while(1){
        cout << "\tOperaciones con listas simples" << endl;
        cout << "0. Imprimir" << endl;
        cout << "1. Insertar a la Derecha" << endl;
        cout << "2. insertar a la Izquierda" << endl;
        cout << "3. Insertar N numeros aleatorios a la Derecha" << endl;
        cout << "4. Insertar N numeros aleatorios a la Izquierda" << endl;
        cout << "5. Sumar elementos" << endl;
        cout << "6. Buscar elementos" << endl; 
        cout << "7. Buscar y modificar valor de un elemento" << endl; 
        cout << "8. Inserta un nodo ANTES de la referencia" << endl; 
        cout << "9. Inserta un nodo DESPUES de la referencia" << endl;
		cout << "10. Elimina PRIMER nodo" << endl; 
        cout << "11. Elimina ULTIMO nodo" << endl; 
        cout << "12. Elimina X nodo" << endl;  
        cout << "13. Generar N numeros aleatorios positivos y negativos" << endl;
        cout << "14. Generar N valores de 1 a N" << endl;
        cout << "15. Insertar entre X y Y consecutivos" << endl;
        cout << "16. Eliminar entre X y Y" << endl;
        cout << "	Selecciona una opcion: " ;
        cin>>opc;
        
        switch(opc){
            case 0:{
            	if(p==NULL)
                     cout<<"Lista vacia\n";
                 else
                     imprime(p);
				break;
			}
            case 1:{//insertar a la Derecha
            	if(p==NULL){
                     p=new(nodo);
                     cout << "Ingresa el dato: ";
                     cin>>p -> dato;
                     p -> enlace = NULL;
                }
                else
                     insertarDer(p);
				break;
			}
            case 2:{//insertar a la Izquierda
                if(p==NULL){
                    p=new(nodo);
                    cout << "Ingresa el dato: ";
                    cin>>p -> dato;
                    p -> enlace = NULL;
                }
                p = insertarIzq(p);
            	break;
        	}
            case 3:{//insertar a la Derecha
                cout << "Cuantos elementos deseas agregar a la derecha? ";
                cin >> n;
              //  insertarNder(p, n);
              p=aleDer(p,n);
            break;
        	}
            case 4:{ //insertar a la Izquierda
                cout << "Cuantos elementos deseas agregar a la izquierda? ";
                cin >> n;
                p=insertarNizq(p, n);
            break;
        	}
        	case 5:{ //sumatoria 
				if(p==NULL)
                     cout<<"Lista vacia\n";
                else{
                    s= Sumatoria(p);
    				cout<<"La sumatoria del arreglo es: "<<s<<"\n";
                 }
            break;
        	}
        	case 6:{ // Buscar
                if (p == NULL)
                    cout << "Lista vacia\n";
                else{
                    int valor;
                    cout << "Ingresa el numero que deseas buscar: ";
                    cin >> valor;
                    if (buscador(p, valor)){
                    	cout << "El numero " << valor << " esta en la lista.\n";
					}
                    else{
                    	cout << "El numero " << valor << " no esta en la lista.\n";
					}   
                }
            	break;
        	}
            case 7:{ //Buscar y modificar (Si esta en la lista lo modifica por otro dato)
                if (p == NULL)
                cout << "Lista vacia\n";
                else{
                    int valor, nuevoValor;
                    cout << "Ingresa el numero que deseas buscar: ";
                    cin >> valor;
                    cout << "Ingresa el nuevo valor: ";
                    cin >> nuevoValor;
                    if (BuscayModifica(p, valor, nuevoValor))
                        cout << "El numero ha sido modificado.\n";
                    else
                        cout << "El numero " << valor << " no esta en la lista.\n";
                }
            	break;
        	}
        	case 8:{ //Inserta un nodo ANTES de la referencia
                int ref;
                cout << "Ingresa La referencia: ";
                cin >> ref;
                	p=InsertaAntesRef(p,ref);
            	break;
        	}
        	case 9:{ //Inserta un nodo DESPUES de la referencia
                int ref;
                cout << "Ingresa La referencia: ";
                cin >> ref;
                	p=InsertaDespuesRef(p,ref);
            	break;
        	}
        	case 10:{ //elimina primer nodo
                	p= eliPrimerNodo(p);
            	break;
        	}
        	case 11:{ //elimina primer nodo
                	p= eliUltimNodo(p);
            	break;
        	}
        	case 12:{ //elimina primer nodo
                int x;
				cout<<"Ingresa el valor a eliminar:";
				cin>>x;	
				p= eliXsNodo(p,x);
            	break;
        	}
            default:{
            	cout << "Datos invalidos, reintenta nuevamente..." << endl;
				break;
			}
			case 13: {
            cout << "Cuantos numeros aleatorios deseas agregar (positivos y negativos)? ";
            cin >> n;
            p = aleatoriosPosNeg(p, n);
                break;
            }
            case 14: {
            cout << "Ingresa el valor de N: ";
            cin >> n;
            p = secuenciaN(p, n);
                break;
            }
            case 15: {
            int x, y;
            cout << "Ingresa el valor de X: ";
            cin >> x;
            cout << "Ingresa el valor de Y: ";
            cin >> y;
            p = insertarEntreXY(p, x, y);
                break;
            }
            case 16: {
            int x, y;
            cout << "Ingresa el valor de X: ";
            cin >> x;
            cout << "Ingresa el valor de Y: ";
            cin >> y;
            p = eliminarEntreXY(p, x, y);
                break;
            }
        }
    }
}

nodo * insertarIzq (nodo *p){
    nodo *aux;
    aux = new(nodo);
    cout << "Ingresa el dato: " << endl;
    cin>> aux -> dato;
    aux -> enlace = p;
    p = aux;
    return p;
    
}

void insertarDer(nodo *p){
    nodo *f,*aux;
    f=p;
    while(f->enlace != NULL){
    	f=f->enlace;
	} 
    aux=new(nodo);
    cout << "Ingresa el dato: " << endl;
    cin>> aux -> dato;
    aux -> enlace = NULL;
    f -> enlace= aux;
}

void imprime (nodo *p){
    nodo *aux;
    aux = p;
    cout<<"\n";
    while(aux != NULL){
        cout << aux -> dato <<" ";
        aux = aux -> enlace;
    }
    cout << "\n";
}

nodo* aleDer(nodo *p, int ale){
    int i;
    nodo *f,*aux;
    srand(time(NULL));
    if(p==NULL){//VERIFICA SI LA LISTA ESTA VACÍA 
        p = new (nodo); //reserva de memoria dinámica 
        p->dato = 1+rand()%100;
        p->enlace = NULL;
        f=p;
        for(i=2;i<=ale;i++){
           aux= new( nodo); //reserva de memoria dinámica 
           aux->dato =1+rand()%100;
           aux->enlace = NULL;
           f->enlace=aux;
           f=aux;
        }
    }
    else{//la lista ya tiene datos
        f=p;
        while(f->enlace!=NULL){
            f=f->enlace;
        }
        for(i=1;i<=ale;i++){
           aux= new (nodo); //reserva de memoria dinámica 
           aux->dato =1+rand()%100;
           aux->enlace = NULL;
           f->enlace=aux;
           f=aux;
        }
    }
   return p;
}

nodo* insertarNizq(nodo *p, int ale) {
      int i;
    nodo *f,*aux;
    srand(time(NULL));
    if(p==NULL){//VERIFICA SI LA LISTA ESTA VACÍA 
        p = new(nodo); //reserva de memoria dinámica 
        p->dato = 1+rand()%100;
        p->enlace = NULL;
        for(i=2;i<=ale;i++){
           aux= new(nodo); //reserva de memoria dinámica 
           aux->dato =1+rand()%100;
           aux->enlace = p;
           p=aux;
        }
    }
    else{//la lista ya tiene datos
        for(i=1;i<=ale;i++){
           aux= new(nodo); //reserva de memoria dinámica 
           aux->dato =1+rand()%100;
           aux->enlace = p;
           p=aux;
        }
    }
    return p;
}

int Sumatoria(nodo *p){
    int suma = 0;
    nodo *aux = p;
    while (aux != NULL)
    {
        suma += aux->dato;
        aux = aux->enlace;
    }
    return suma;
}

bool buscador(nodo *p, int valor){//caso 6 buscador de datos y decir si está y no está 
    nodo *aux = p;
    while (aux != NULL)
    {
        if (aux->dato == valor)
            return true;
        aux = aux->enlace;
    }
    return false;
}

bool BuscayModifica(nodo *p, int valor, int nuevoValor){//caso 7 buscar y modificar  por otro dato */
    nodo *aux = p;
    while (aux != NULL)
    {
        if (aux->dato == valor)
        {
            aux->dato = nuevoValor;
            return true;
        }
        aux = aux->enlace;
    }
    return false;
}

nodo* InsertaAntesRef(nodo *p,int ref){
	int band=0;
	nodo *nuevo,*aux,*aux2;
	
	if(p==NULL){
		cout<<"Lista vacia\n";
	}
	else{
		aux=p;
		while(aux!=NULL){
			if(aux->dato==ref){
				band=1;
				cout<<"Dato encontrado\n";
				if(p==aux){
					nuevo=new(nodo);
					cout<<"Ingresa el dato: ";
					cin>>nuevo->dato;
					nuevo->enlace=p;
					p=nuevo;
				}
				else{
					nuevo=new(nodo);
					cout<<"Ingresa el dato: ";
					cin>>nuevo->dato;
					nuevo->enlace=aux;
					aux2->enlace=nuevo;	
				}
			}
			aux2=aux;
			aux=aux->enlace;
		}
		
	}
	
	if(band==0){
		cout<<"Dato no encontrado.\n";	
	}
	
	return p;
}

nodo* InsertaDespuesRef(nodo *p,int ref){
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
				cout<<"Dato encontrado\n";
					nuevo=new(nodo); //new crea un nuevo nodo
					cout<<"Ingresa el dato: ";
					cin>>nuevo->dato;
					nuevo->enlace=aux->enlace;//nueva conexion de nodos,este nodo apunta al sig
					aux->enlace =nuevo;//apunta al nuevo
					break;
			}
			aux=aux->enlace;
		}
		
	}
	
	if(band==0){
		cout<<"Dato no encontrado.\n";	
	}
	
	return p;
}

nodo* eliPrimerNodo(nodo *p){
	nodo *aux;
	if(p==NULL){
		cout<<"Lista vacia\n";
	}
	else{
		aux=p;
		if(aux->enlace==NULL){//verifica que haya un nodo en la lista
			p=NULL;
		}
		else{
			p=p->enlace;
			aux->enlace=NULL;
			delete(aux);//elimina el nodo
		}
	}
	return p;
}

nodo* eliUltimNodo(nodo *p){
	nodo *aux,*aux2;
	if(p==NULL){
		cout<<"Lista vacia\n";
	}
	else{
		aux=p;
		if(aux->enlace==NULL){
			p=NULL;
		}
		else{
			while(aux->enlace!=NULL){
				aux2=aux;
				aux=aux->enlace;
			}
			aux2->enlace=NULL;
			delete(aux);
		}
	}
	return p;
}

nodo* eliXsNodo(nodo *p,int x){
	nodo *aux,*aux2;
	int band=0;
	if(p==NULL){
		cout<<"Lista vacia\n";
	}
	else{
		aux=p;
		while(aux!=NULL){
			if(aux->dato==x){//encuentra el dato
				band=1;
				if(aux==p){//elimina unico nodo o dato
					p=NULL;
				}
				else{
					if(aux==p){
						p=aux->enlace;
						aux->enlace=NULL;
						delete(aux);
						break;
					}
					else{
						if(aux->enlace==NULL){//elimina ultimo nodo
							aux2->enlace=NULL;
							delete(aux);
							break;
						}
						else{//elimina nodo en medio
							aux2->enlace=aux->enlace;
							aux->enlace=NULL;
							delete(aux);
							break;
						}
					}
				}
			}
			aux2=aux;
			aux=aux->enlace;
		}
		if(band==0){
			cout<<"Dato NO encontrado\n";
		}
	}
	return p;
}
nodo* aleatoriosPosNeg(nodo *p, int ale) {
    int i;
    nodo *f,*aux;
    srand(time(NULL));
    if(p == NULL) {
        p = new (nodo);
        p->dato = (rand() % 200) - 100;  // Genera números entre -100 y 100
        p->enlace = NULL;
        f = p;
        for(i = 2; i <= ale; i++) {
            aux = new (nodo);
            aux->dato = (rand() % 200) - 100;  // Genera números entre -100 y 100
            aux->enlace = NULL;
            f->enlace = aux;
            f = aux;
        }
    } else {
        f = p;
        while(f->enlace != NULL) {
            f = f->enlace;
        }
        for(i = 1; i <= ale; i++) {
            aux = new (nodo);
            aux->dato = (rand() % 200) - 100;  // Genera números entre -100 y 100
            aux->enlace = NULL;
            f->enlace = aux;
            f = aux;
        }
    }
    return p;
}
nodo* secuenciaN(nodo *p, int N) {
    nodo *f, *aux;
    if(p == NULL) {
        p = new (nodo);
        p->dato = 1;
        p->enlace = NULL;
        f = p;
        for(int i = 2; i <= N; i++) {
            aux = new (nodo);
            aux->dato = i;
            aux->enlace = NULL;
            f->enlace = aux;
            f = aux;
        }
    } else {
        f = p;
        while(f->enlace != NULL) {
            f = f->enlace;
        }
        for(int i = 1; i <= N; i++) {
            aux = new (nodo);
            aux->dato = i;
            aux->enlace = NULL;
            f->enlace = aux;
            f = aux;
        }
    }
    return p;
}
nodo* insertarEntreXY(nodo *p, int X, int Y) {
    nodo *aux = p, *nuevo;
    int bandX = 0, bandY = 0;
    
    while(aux != NULL && (!bandX || !bandY)) {
        if(aux->dato == X) {
            bandX = 1;
        }
        if(aux->dato == Y && bandX) {
            bandY = 1;
            break;
        }
        aux = aux->enlace;
    }

    if(bandX && bandY) {
        nodo *temp;
        while(X < Y - 1) {
            nuevo = new(nodo);
            nuevo->dato = ++X;
            nuevo->enlace = aux->enlace;
            aux->enlace = nuevo;
            aux = nuevo;
        }
    } else {
        cout << "No se encontraron los valores X e Y en el orden correcto.\n";
    }

    return p;
}
nodo* eliminarEntreXY(nodo *p, int X, int Y) {
    nodo *aux = p, *prev = NULL, *temp;
    bool foundX = false;

    while(aux != NULL) {
        if(aux->dato == X) {
            foundX = true;
        }

        if(foundX && aux->dato != Y) {
            if(prev == NULL) {
                temp = aux;
                p = aux->enlace;
                delete temp;
                aux = p;
            } else {
                temp = aux;
                prev->enlace = aux->enlace;
                aux = aux->enlace;
                delete temp;
            }
        } else {
            prev = aux;
            aux = aux->enlace;
        }

        if(foundX && aux != NULL && aux->dato == Y) {
            break;
        }
    }

    return p;
}
