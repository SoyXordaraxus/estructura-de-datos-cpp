#include <iostream>
using namespace std;

int main()
{
    int arre[5], i, lon = 0;
    char op;
    int inicio = 0; // Índice del primer elemento del arreglo
    
    do
    {
        cout << "Que operacion desea realizar?:" << endl;
        cout << "a) PUSH" << endl;
        cout << "b) POP" << endl;
        cout << "c) Salir" << endl;
        cin >> op;
        
        switch (op)
        {
            // PUSH
            case 'a': 
                if (lon >= 5)
                {
                    cout << "El arreglo esta lleno" << endl;
                }
                else
                {
                    cout << "Ingrese un dato: ";
                    cin >> arre[(inicio + lon) % 5]; // Calculamos el índice correcto usando el operador módulo
                    lon++;
                    cout << "Arreglo: " << endl;
                    for (i = 0; i < lon; i++) 
                    {
                        cout << arre[(inicio + i) % 5] << endl; // Imprimimos los elementos del arreglo en orden FIFO
                    }
                }
                break;
                    
            // POP
            case 'b':
                if (lon == 0)
                {
                    cout << "El arreglo esta vacio, no se puede hacer POP" << endl;
                }
                else
                {
                    inicio = (inicio + 1) % 5; // Movemos el índice del primer elemento hacia adelante
                    lon--;
                    cout << "Arreglo: " << endl;
                    for (i = 0; i < lon; i++) 
                    {
                        cout << arre[(inicio + i) % 5] << endl; // Imprimimos los elementos del arreglo en orden FIFO
                    }
                }
                break;
                
            case 'c':
                cout << "bye :)..." << endl;
                return 0;
                break;
                    
            default:
                cout << "Opcion no valida" << endl;
                break;
        }
        
    } while (op != 'c');
    
    return 0;
}
