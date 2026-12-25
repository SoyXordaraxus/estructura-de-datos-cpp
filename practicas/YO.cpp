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
            default:{
            	cout << "Datos invalidos, reintenta nuevamente..." << endl;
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
					nuevo=new(nodo);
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
