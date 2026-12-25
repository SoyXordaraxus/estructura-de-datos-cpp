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

int main(){
 nodo *p=NULL,*f=NULL;//p es princio, f final
 int opc;
 while(1){
  cout<<" Operaciones con Listas Dobles\n";
  cout<<"1.Imprimir de P a F\n";
  cout<<"2.Imprimir de F a P\n";
  cout<<"3.Insertar a la derecha\n";
  cout<<"4.Insertar a la izquierda\n";
  cout<<"5.Insertar N Aleatorios a la derecha\n";
  cout<<"6.Insertar N Aleatorios a la izquierda\n";
  cout<<"7.Insertar ANTES de la referencia\n";
  cout<<"8.Insertar DESPUES de la referencia\n";
  cout<<"Selecciona una opcion: ";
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
    cout<<"Cuantos aleatorios quieres: ";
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
    cout<<"Cuantos aleatorios quieres: ";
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
    cout<<"Ingresa la referencia: ";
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
  }
 }
}

void imprimePaF(nodo *p){
 nodo *aux;
 aux=p;
 cout<<"\n";
 while(aux!=NULL){
  cout<<aux->dato<<" ";
  aux=aux->sig;
 }
 cout<<"\n";
}

void imprimeFaP(nodo *f){
 nodo *aux;
 aux=f;
 cout<<"\n";
 while(aux!=NULL){
  cout<<aux->dato<<" ";
  aux=aux->ant;
 }
 cout<<"\n";
}

nodo* insertarDer(nodo *f){
 nodo *nuevo;
 nuevo=new(nodo);
 cout<<"Ingresa el dato: ";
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
 cout<<"Ingresa el dato: ";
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
