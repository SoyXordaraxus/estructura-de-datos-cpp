#include <iostream>

#define TAM 20

using namespace std;

void push(int valor, int lifo[], int &top);
int pop(int lifo[], int &top);
void mostrar(int lifo[], int top);

int main() {
    int opc;
    int lifo[TAM], top = 0; 
    int *cont = lifo;

    do {
        cout << "\nMENU\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Mostrar arreglo\n";
        cout << "Que opcion quieres realizar?: ";

        cin >> opc;

        switch (opc) {
            case 1:
                if (cont - lifo < TAM) {
                    int valor;
                    cout << "\nIngresa un numero: ";
                    cin >> valor;
                    push(valor, lifo, top); 
                    cont++;
                } else {
                    cout << "\nPila llena.\n";
                }
                break;
            case 2: 
                if (cont != lifo) {
                    cont--;
                    int valorEliminado = pop(lifo, top); 
                    cout << "\nNumero eliminado: " << valorEliminado << endl;
                } else {
                    cout << "\nPila vacia.\n";
                }
                break;
            case 3: 
                if (cont != lifo) {
                    mostrar(lifo, top); 
                } else {
                    cout << "\nArreglo vacio.\n";
                }
                break;
            default:{
            	cout << "\nOpcion invalida.\n";
				break;
			}
        }
    } while (opc != 4); 

    return 0;
}

void push(int valor, int lifo[], int &top) {
    lifo[top] = valor; 
    top++; 
}

int pop(int lifo[], int &top) {
    top--; 
    return lifo[top]; 
}

void mostrar(int lifo[], int top) {
    cout << "\nElementos en la pila: ";
    for (int i = 0; i < top; i++) {
        cout << lifo[i] << " "; 
    }
    cout << endl;
}
