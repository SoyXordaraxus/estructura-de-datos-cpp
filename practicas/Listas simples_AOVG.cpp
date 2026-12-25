//Listas Simples
#include <iostream>
#include <time.h>
#include <stdlib.h>
using namespace std;

struct nodo
{
  int dato;
  nodo *enlace;
};

void imprime(nodo *);
void insertarDer (nodo *);
nodo*insertarIzq (nodo *);
void insertarNder(nodo*&, int); // Nueva función para insertar N datos aleatorios a la derecha
void insertarNizq(nodo*&, int); // Nueva función para insertar N datos aleatorios a la izquierda


int main()
{
    nodo *p=NULL;
    int opc,n;
    
    while(1)
    {
        cout << "Operaciones con listas simples" << endl;
        cout << "0. Imprimir" << endl;
        cout << "1. Insertar Derecha" << endl;
        cout << "2. Insertar Izquierda" << endl;
        cout << "3. Insertar N aleatorios a la Derecha" << endl;
        cout << "4. Insertar N aleatorios a la Izquierda" << endl;
        cout << "100. Salir" << endl;
        cout << "Selecciona una opcion" << endl;
        cin>>opc;
        
        switch(opc)
        {
            case 0:
                 if(p==NULL)
                     cout<<"Lista vacia\n";
                 else
                     imprime(p);
            break;
            case 1: //insertar a la Derecha
                 if(p==NULL)
                 {
                     p=new(nodo);
                     cout << "Ingresa el dato: ";
                     cin>>p -> dato;
                     p -> enlace = NULL;
                 }
                 else
                     insertarDer(p);
            break;
            case 2://insertar a la Izquierda
                if(p==NULL)
                {
                    p=new(nodo);
                    cout << "Ingresa el dato: ";
                    cin>>p -> dato;
                    p -> enlace = NULL;
                }
                p = insertarIzq(p);
            break;
            case 3://insertar a la Derecha
                /*if(p==NULL)
                {
                    p=new(nodo);
                    cout << "Cuantos datos aleatorios quieres?: ";
                    cin>>p -> dato;
                    p -> enlace = NULL;
                }*/
                cout << "Cuantos elementos deseas agregar a la derecha? ";
                cin >> n;
                insertarNder(p, n);
                break;
            break;
            case 4: //insertar a la Izquierda
                cout << "Cuantos elementos deseas agregar a la izquierda? ";
                cin >> n;
                insertarNizq(p, n);
            break;
            case 100:
                 cout << "Saliendo del programa...";
                 return 0;
            break;
            default:
                cout << "Datos invalidos, vuelve a intentar..." << endl;
            break;
        }
    }

    //return 0;
}

nodo * insertarIzq (nodo *p)
{
    nodo *aux;
    aux = new(nodo);
    cout << "Ingresa el dato: " << endl;
    cin>> aux -> dato;
    aux -> enlace = p;
    p = aux;
    return p;
    
}

void insertarDer(nodo *p)
{
    nodo *f,*aux;
    f=p;
    while(f->enlace !=NULL)
        f=f->enlace;
    aux=new(nodo);
    cout << "Ingresa el dato: " << endl;
    cin>> aux -> dato;
    aux -> enlace = NULL;
    f -> enlace= aux;
}

void imprime (nodo *p)
{
    nodo *aux;
    aux = p;
    while(aux != NULL)
    {
        cout << aux -> dato <<" ";
        aux = aux -> enlace;
    }
    
    cout << "\n";
}

void insertarNder(nodo*& p, int N) 
{
    for (int i = 0; i < N; i++) 
    {
        int dato = 1+rand() % 100; 
        if (p == NULL) {
            p = new nodo;
            p->dato = dato;
            p->enlace = NULL;
        } 
        else 
        {
            nodo* aux = new nodo;
            aux->dato = dato;
            aux->enlace = NULL;

            nodo* f = p;
            while (f->enlace != NULL)
                f = f->enlace;
            f->enlace = aux;
        }
    }
}

void insertarNizq(nodo*& p, int N) 
{
    for (int i = 0; i < N; i++) 
    {
        int dato = 1+rand() % 100; 
        nodo* aux = new nodo;
        aux->dato = dato;
        aux->enlace = p;
        p = aux;
    }
}

