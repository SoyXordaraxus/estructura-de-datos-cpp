
#include<iostream>
#include<stdlib.h>
#include<time.h>
using namespace std;

void imprime(int [ ]);//0
int iniManual(int[], int);//1
int iniAleatoria(int[],int);//2
int iniN(int[],int,int);//3
int iniPares(int[],int);//4
int iniPosNeg(int[],int);//5
int ini1aN(int[],int);//6
int sumatoria(int[],int);//7
int max(int[],int);//8
int min(int[],int);//9
int DatoIni(int[],int);//10
int DatoFin(int[],int);//11
int insBloqIni(int[],int,int);//12
int insBloqFin(int[],int,int);//13
int insBloqX(int[],int,int,int);//14
int insBloqXyY(int[],int,int,int,int);//15
int eliBloqIni(int[],int,int);//16
int eliBloqFin(int[],int,int);//17
int eliSubX(int[],int,int);//18
int eliSubXyY(int[],int,int,int);//19
int burbuja(int[],int);//20
void Shakersort(int[],int);//21
void InsercionDirecta(int[],int);//22
void SeleccionDirecta(int[],int);//23
void InsercionBinaria(int[],int);//24

int main(){
    int datos[20]={0}, opc,n,upos=-1,val, res,bloque,sub,x,y,posX,posY;
    while(1){

        cout << "----------------MENU--------------\n" ;
        cout << "0. Imprimir\n" ;
        cout << "1. Inicializacion manual\n" ;
        cout << "2. Inicializacion aleatoria\n" ;
        cout << "3. Inicializacion de N datos con valor x\n" ;
        cout << "4. Inicializacion con N datos pares\n" ;
        cout << "5. Inicializacion de N datos con positivos y negativos\n" ;
        cout << "6. Inicializacion de 1 a N\n" ;
        cout << "7. Sumatoria del arreglo\n" ;
        cout << "8. Valor maximo\n" ;
        cout << "9. Valor minimo\n" ;
        cout << "10. Insertar dato al inicio\n" ;
        cout << "11. Insertar dato al final\n" ;
        cout << "12. Insertar un bloque de datos al inicio\n" ;
        cout << "13. Insertar un bloque de datos al final\n" ;
        cout << "14. Insertar un bloque de datos en el subindice X\n" ;
        cout << "15. Insertar un bloque de datos ente X y Y\n" ;
        cout << "16. Eliminar un bloque al inicio\n" ;
        cout << "17. Eliminar un bloque al final\n" ;
        cout << "18. Eliminar dato en el subindice X\n" ;
        cout << "19. Eliminar datos entre los indices X y Y\n" ;
        cout << "20. Metodo Burbuja.\n" ;
        cout << "21. Metodo Shaker sort.\n" ;
        cout << "22. Metodo Insercion directa.\n" ;
        cout << "23. Metodo Seleccion directa.\n" ;
        cout << "24. Metodo Insercion binaria.\n" ;
        cout << "Selecciona una opcion: \n" ;
        cin>>opc;
        switch(opc) {
            case 0:{
                imprime(datos);
                break; 
            }
            case 1:{//inicializacion manual
                cout << "Cuantos datos quieres inicializar:";
                cin>>n;//5
                upos=iniManual(datos,n);
               break;
            }
            case 2:{//inicializacion aleatoria 
                cout << "Cuantos datos  quieres inicializar: ";
                cin>>n;
                upos=iniAleatoria(datos,n);
                break;
            }
            case 3:{
                cout << "Cuantos datos  quieres inicializar: ";
                cin>>n;
                cout << "Ingresa el valor: ";
                cin>>val;
                upos=iniN(datos,n,val);
                break;
            }
            case 4:{
                cout << "Cuantos datos  quieres inicializar: ";
                cin>>n;
                upos=iniPares(datos,n);
                break;
            }
            case 5:{
                cout << "Cuantos datos  quieres inicializar: ";
                cin>>n;
                upos=iniPosNeg(datos,n);
                break;
            }
            case 6:{
                cout << "Cuantos datos  quieres inicializar: ";
                cin>>n;
                upos=ini1aN(datos,n);
                break;
            }
            case 7:{//sumatoria
                res=sumatoria(datos,upos);
                cout<<"La sumatoria del arreglo es:"<<res<<"\n";
                break;
            }
            case 8:{//valor maximo
                res=max(datos,upos);
                cout<<"El valor maximo es:"<<res<<"\n";
                break;
            }
            case 9:{//valor minimo
                res=min(datos,upos);
                cout<<"El valor minimo es:"<<res<<"\n";
                break;
            }
            case 10:{//insertar dato alinicio(posicion 0)
                res=DatoIni(datos,upos);
                break;
            }
            case 11:{//insertar dato al final
                res=DatoFin(datos,upos);
                break;
            }
            case 12:{//insertar bloque datos al inicio
            	cout<<"Ingresa el tamano del bloque:";
            	cin>>bloque;
            	upos=insBloqIni(datos,upos,bloque);
				break;
			}
			case 13:{//insertar bloque de datos al final
				cout<<"Ingresa el tamano del bloque:";
            	cin>>bloque;
            	upos=insBloqFin(datos,upos,bloque);
                break;
            }
            case 14 :{//insertar un bloque de datos en el subindice X
            	cout<<"Ingresa el subindice:";
            	cin>>sub;
				cout<<"Ingresa el tamano del bloque:";
            	cin>>bloque;
            	upos=insBloqX(datos,upos,sub,bloque);
				break;
			}
			case 15 :{//insertar un bloque de datos entre X y Y
            	cout<<"Ingresa el dato X:";
            	cin>>x;
				cout<<"Ingresa el dato Y:";
            	cin>>y;
				cout<<"Ingresa el tamano del bloque:";
            	cin>>bloque;
            	upos=insBloqXyY(datos,upos,x,y,bloque);
				break;
			}
			case 16 :{//eliminar bloque al inicio
				cout<<"Ingresa el tamano del bloque:";
            	cin>>bloque;
            	upos=eliBloqIni(datos,upos,bloque);
				break;
			}
			case 17 :{//eliminar bloque al final
				cout<<"Ingresa el tamano del bloque:";
            	cin>>bloque;
            	upos=eliBloqFin(datos,upos,bloque);
				break;
			}
			case 18 :{//eliminar por posicion x
				cout<<"Ingresa el subindice o posicion:";
            	cin>>posX;
            	upos=eliSubX(datos,upos,posX);
				break;
			}
			case 19 :{//eliminar entre posicion x y y
				cout<<"Ingresa el subindice o posicion 1:";
            	cin>>posX;
            	cout<<"Ingresa el subindice o posicion 2:";
            	cin>>posY;
            	upos=eliSubXyY(datos,upos,posX,posY);
				break;
			}
			case 20 :{//Metodo burbuja
				burbuja(datos,upos);
				break;
			}
			case 21 :{//Metodo shaker sort
				Shakersort(datos,upos);
				break;
			}
			case 22 :{//Metodo Inserción directa
				InsercionDirecta(datos,upos);
				break;
			}
			case 23 :{//Metodo Selección directa
				SeleccionDirecta(datos,upos);
				break;
			}
			case 24:{//Metodo Insercion Binaria
				InsercionBinaria(datos,upos);
				break;
			}
        }
    }
}

void imprime(int d[20]){
    int i;
    cout << "Contenido del arreglo\n" ;
    cout << "Subindice   Valor\n" ;
    for(i=0; i<20; i++){
        cout << "   " << i<<"   "<<d[i]<<"\n";
    }
}
	
int iniManual(int d[20], int n){
    int i,up;
    if(n>20){
        cout << "Se excede el tamaño del arreglo\n" << endl;
    }
    else{
        for(i=0;i<n;  i++){
            d[i]=1+rand()%100;
        }
    }
    up=n-1;
    return up;
}
        
int iniAleatoria (int d[20], int n){
    srand(time(NULL));
	int i,up;
    if(n>20){
	    cout << "Se excede el tamaño del arreglo\n" << endl;
    }
    else{
        for(i=0;i<n;  i++){
        	d[i]=1+rand()%100;
        }
    }
    up=n-1;
    return up;
}

int iniN(int d[20],int n,int v){
	int up,i;
	if(n<20){
		for(i=0;i<n;i++){
			d[i]=v;
		}	
	}
	else{
		cout<<"Se excede el tamaño del arreglo.\n"<<endl;
	}
	up=n-1;
	return up;
}

int iniPares(int d[20],int n){
	srand(time(NULL));
	int i,up,num;
	if(n<20){
		i=0;
		while(i<n){
			num=1+rand()%100;
			if(num%2==0){
				d[i]=num;
				i++;
			}
		}
	}
	else{
		cout<<"Se excede el tamaño del arreglo.\n";
	}
}

int iniPosNeg(int d[20],int n){
	srand(time(NULL));
	int i,up,signo,num;
	if(n<20){
		for(i=0;i<n;i++){
			signo=rand()%2;//0 o 1
			num=1+rand()%100;
			if(signo==0){
				d[i]=num-1;
			}
			else{
				d[i]=num;
			}	
		}
	}
	else{
		cout<<"Se excede el tamaño del arreglo.\n";
	}
}

int ini1aN(int d[20],int n){
	srand(time(NULL));
	int i,up;
	if(n<20){//temp=1
		for(i=0;i<n;i++){
			d[i]=i+1;	
		}
	}
	else{
		cout<<"Se excede el tamaño del arreglo.\n";
	}
	up=-1;
	return n;
}

int sumatoria(int d[20],int up){
	int i,s=0;
	if(up==-1){
		cout<<"El arreglo esta vacio.\n";
	}
	else{
		for(i=0;i<=up;i++){
			s+=d[i];
		}
		return s;
	}
}

int max(int d[20],int up){
	int i,m;
	if(up==-1){
		cout<<"El arreglo esta vacio.\n";
	}
	else{
		m=d[0];
		for(i=0;i<=up;i++){
			if(d[i]>m){
				m=d[i];
			}
		}
		return m;
	}	
}

int min(int d[20],int up){
	int i,mi;
	if(up==-1){
		cout<<"El arreglo esta vacio.\n";
	}
	else{
		mi=d[0];
		for(i=0;i<=up;i++){
			if(d[i]<mi){
				mi=d[i];
			}
		}
		return mi;
	}
}

int DatoIni(int d[20],int up){
	int i;
	if(up==-1){
		up++;
		cout<<"Ingresa el dato: ";
		cin>>d[up];
	}
	else{
		up++;
		if(up<=19){
			for(i=up;i>0;i--){//recorre el arreglo para ingresar
				d[i]=d[i-1];	
			}
			cout<<"Ingresa el dato: ";
			cin>>d[0];
		}
		else{
			cout<<"Se excede el tamaño del arreglo";
		}
	}
	return up;
}

int DatoFin(int d[20],int up){
	int i;
	if(up==-1){
		up++;
		cout<<"Ingresa el dato: ";
		cin>>d[up];
	}
	else{
		up++;
		if(up<=19){
			cout<<"Ingresa el dato: ";
			cin>>d[up+1];
		}
		else{
			cout<<"Se excede el tamaño del arreglo";
		}
	}
	return up;
}

int insBloqIni(int d[20],int up,int b){
	srand(time(NULL));
	int i,temp;
	if(up==-1){
		up=iniAleatoria(d,b);
	}
	else{
		temp=up+b;
		if(temp<=19){
			up=temp;
			for(i=up;i>=b;i--){//recorre de posicion el arreglo
				d[i]=d[i-b];
			}
			temp=iniAleatoria(d,b);
		}
		else{
			cout<<"Se excede el tamaño del arreglo\n";
		}
		return up;
	}
}

int insBloqFin(int d[20],int up,int b){
	srand(time(NULL));
	int i,temp;
	if(up==-1){
		up=iniAleatoria(d,b);
	}
	else{
		temp=up+b;
		if(temp<=19){
			for(i=up+1;i<=temp;i++){//usa up+1 como posicion inicial para continuar ingresando datos en arreglo
				d[i]=1+rand()%100;
			}
			up=temp;
		}
		else{
			cout<<"Se excede el tamaño del arreglo\n";
		}
		return up;
	}
}

int insBloqX(int d[20],int up,int sub,int b){//b es el bloque y sub es la posicion o subindice
	int i;
	if (sub<0||sub>19){//subindices
        cout<<"Posicion invalida.(0-19)\n";
        return up;
    }
    if (b<= 0||b>20){//tamaño de bloque dentro del arreglo
        cout<<"Tamano de bloque invalido.(1-20)\n";
        return up;
    }
    if (up+b>=20){
        cout<<"El bloque excede el tamano del arreglo\n";
        return up;
    }
    if (up==-1) {
        up=b-1;
        for(i=0;i<b;i++){
            cout<<"Ingresa el valor para datos["<<sub+i<<"]: ";
            cin>>d[sub+i];
        }
    }else{
        up+=b;
        for(i=up;i>=sub+b;i--) {
            d[i]=d[i-b];
        }
        for(i=0;i<b;i++) {//ingresa datos para el bloque manual
            cout << "Ingresa el valor para datos["<<sub+i<<"]: ";
            cin>>d[sub+i];
        }
    }
    return up;
}

int insBloqXyY(int d[20],int up,int x,int y, int b){
	int posx=-1 , posy=-1;
	
	for(int i=0;i<=up; i++){
		if(d[i]==x){
			posx=i;
		}
		if(d[i]==y){
			posy=i;
		}
	}
	
	if(posx!=-1 && posy!=-1 && abs(posx-posy)==1){
		if(up+b>=20){
			cout<<"No hay espacio entre los valores para ingresar el bloque.";
			return up;
		}
	
		int insPos=(posx<posy)? posx:posy;
			
		for(int i=up;i>insPos;i--){
			d[i+b]=d[i];
		}
			
		cout << "\nIngresa el valor para datos  ";
		for (int i=1;i<=b; i++) {
		    cout<<"datos["<<insPos+i<< "]: ";
		    cin >> d[insPos+i];
		}
    	up+=b;
	}
    else{
    		cout<<"Los valores no estan en posiciones consecutivas.";
	}
    return up;
}

int eliBloqIni(int d[20],int up,int b){
	int i,temp;
	if(up==-1){
		cout<<"El arreglo esta vacio.";
	}
	else{
		temp=up-b;
		for(i=0;i<=temp;i++){
			d[i]=d[i+b];
		}
		for(i=temp+1;i<=up;i++){
			d[i]=0;
		}
		up=temp;
	}
	return up;
}

int eliBloqFin(int d[20],int up,int b){
	int i,temp;
	if(up==-1){
		cout<<"El arreglo esta vacio.";
	}
	else{
		temp=up-b;
		for(i=temp+1;i<=up;i++){//for(i=up;i>temp;i--)
			d[i]=0;
		}
		up=temp;
		return temp;
	}
}

int eliSubX(int d[20],int up,int pX){
	int i;
	if(up==-1){
		cout<<"El arreglo esta vacio.\n";
	}
	else{
		if(pX>=0 && pX<=up){
			for(i=pX;i<=up;i++){
				d[i]=d[i+1];
			}
			up--;
			cout<<"Dato eliminado correctamente\n";
		}
		else{
			cout<<"Indice invalido\n";
		}
		//return up;
	}
	return up;
}

int eliSubXyY(int d[20],int up,int pX,int pY){
	int i,temp;
	if(up==-1){
		cout<<"El arreglo esta vacio.\n";
	}
	else{
		if(pX>=0 && pX<=20 && pY>=0 && pY<=20){
			if(pX+1<pY){
                temp=pY-pX-1;
				for(i=pX+1;i<=up-temp;i++){
					d[i]=d[i+temp];
				}
				for(i=up-temp+1;i<=up;i++){
					d[i]=0;
				}
                up-=temp;
				cout<<"Dato(s) eliminado(s) correctamente\n";
			}
			else{
				cout<<"No hay datos entre ambos subindices\n";
			}
		}
		else{
			cout<<"Indices invalidos\n";
		}
	}
	return up;
}

int burbuja(int d[20],int up){
	int i,j,k,aux;
	if(up==-1){
		cout<<"Arreglo vacio\n";
	}
	else{
		cout<<"Metodo de la Burbuja\n";
		for(i=0;i<up;i++){
			cout<<"Pasada "<<i+1<<"\n";
			for(j=0;j<up;j++){//ciclo comparaciones
				cout<<d[j]<<" > "<<d[j+1];
				if(d[j]>d[j+1]){
					cout<<" V ";
					aux=d[j];
					d[j]=d[j+1];
					d[j+1]=aux;
					for(k=0;k<=up;k++){//imprime el arreglo
						cout<<d[k]<<" ";
					} 
					cout<<"\n";
				}
				else{
					cout<<" F ";
					for(k=0;k<=up;k++){
						cout<<d[k]<<" ";
					}
					cout<<"\n";
				}
			}
		}
		
	}
}

void Shakersort(int d[20],int up){
	int i, j;
	int izq = 0;
	int der = up; 
	int pasada=1;
	bool swapped = true; 
	
	if (up <= 0) {
	    cout << "Arreglo vacio\n";
	} else {
	    cout << "Metodo Shaker sort\n";
		int pasada = 1; 

	    while (swapped) {
	        swapped = false; 
	        cout << "Pasada: " << pasada << " Derecha a izquierda.\n"<<endl;
	        // Fase de derecha a izquierda
	        for (i = der; i > izq; --i) {
			cout<<d[i]<<" < "<<d[i-1]; 
	        	if (d[i-1] > d[i]) {
	            	cout<<"\t V \t";
	            	int temp=d[i-1];
	            	d[i-1]=d[i];
	            	d[i]=temp;
	            	for(j=0;j<=up;++j){
	            		cout<<d[j]<<"\t";
					}
					cout<<endl;
					swapped=true;
	        	} else {
	            	cout<<"\t F \t";
		       		for (j = 0; j <= up; j++) {
		            	cout << d[j] << "\t";
		        	}
		        	cout << endl;
				}
	           	
	       	}
	        ++izq;
				
	        if(!swapped)break; // si no hubo cambios sale del ciclo
			swapped=false; //reinicia 
				
			cout<<"Pasada "<<pasada<< " de Izquierda a derecha.\n";// Fase de izquierda a derecha
		    for (i = izq; i < der; ++i) { 
		    	cout<<d[i]<<" > "<<d[i+1];
		        if (d[i] > d[i + 1]) {
		            cout<<"\t V \t";
		            int temp=d[i];
		            d[i]=d[i+1];
		            d[i+1]=temp;
		            
		            for (j = 0; j <= up; j++) {// Imprimir el arreglo después de la fase de izquierda a derecha
		            cout << d[j] << "\t";
		        	}
		        	cout << endl;
		            swapped=true;
		        } else {
		           	cout<<"\t F \t";
		           	for (j = 0; j <= up; j++) {// Imprimir el arreglo después de la fase de izquierda a derecha
		            cout << d[j] << "\t";
		        	}
		        	cout << endl;
		        }
		    }
		    --der;
			pasada++;//se incrementa pasada despues de la segunda iteracion
		}
	}
}

void InsercionDirecta(int d[20],int up){
	int i, j;
    int temp;
    int pasada=1;
    
	cout<<"\nInsercion directa"<<endl;
    for (i = 1; i < up; i++) {
        temp = d[i];//el elemento a cambiar
        j = i - 1;
	
		cout << "\nPasada: " << pasada << endl;
		
        while (j >= 0) {
        	cout << temp << " < " << d[j] << "\t";
        	
            if(temp<d[j]){
            	cout <<" V \t";
            	int aux =d[j+1];
            	d[j+1]=d[j];
            	d[j]=aux;
            	j--;
			}else{
				cout<<"F \t";
				for (int k = 0; k < up; k++) {// imprime el arreglo
            		cout << d[k] << "\t";
        		}
        		cout << endl;
        		break;
				
			}
			for (int k = 0; k < up; k++) {// imprime el arreglo
            	cout << d[k] << "\t";
        	}
			cout<<endl;
    	}
        d[j + 1] = temp;
        pasada++;
    }
}

void SeleccionDirecta(int d[20],int up){
    int i, j, min, temp;

    cout << "\nSeleccion directa" << endl;
    for (i = 0; i <= up; i++) {
        min = i;

        for (j = i+1; j <= up; j++) {
            if (d[j] < d[min]) {
                min = j;
            }
        }

        cout << "\n Dato = " << d[i] << ", dato menor = " << d[min] << endl;
        
		temp = d[min];
        d[min] = d[i];
        d[i] = temp;
	
        for (int k = 0; k <= up; k++) {// imprime el arreglo modificado
            cout << d[k] << "\t";
        }
        cout << endl;
    }
    
}

void InsercionBinaria(int d[20], int up) {
    cout << "Subindices: ";
    for (int k = 0; k <= up; ++k) {
        cout << d[k] << "    ";
    }
    cout << endl;

    for (int i = 1; i <= up; i++) {
        int clave = d[i];
        int left = 0;
        int right = i - 1;

        cout << "\nPasada " << i << ":\n";
        cout << i + 1 << "/" << 2 << "=" << static_cast<double>(i + 1) / 2 << endl;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            cout << clave << "<" << d[mid] << " ";
            if (clave < d[mid]) {
                cout << "V\t";
                right = mid - 1;
            } else {
                cout << "F\t";
                left = mid + 1;
            }
            for (int k = 0; k <= up; ++k) {
                cout << d[k] << " ";
            }
            cout << endl;
        }
        for (int j = i; j > left; j--) {
            cout << d[j - 1] << ">" << clave << " ";
            d[j] = d[j - 1];
            cout << "V\t";
            for (int k = 0; k <= up; ++k) {
                cout << d[k] << " ";
            }
            cout << endl;
        }

        d[left] = clave;
        
        if (left < i) {
            cout << d[left] << "<" << clave << " ";
            cout << "F\t";
        }

        for (int k=0; k<=up; ++k) {
            cout << d[k] << " ";
        }
        cout << endl;
    }
}
