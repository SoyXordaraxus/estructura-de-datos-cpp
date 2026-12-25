#include <iostream>
#include <vector>
#include <iomanip>
#include <limits>

using namespace std;

// Constante para representar infinito
const int INF = numeric_limits<int>::max();

// Estructura para representar un nodo en una lista doble
struct Nodo {
    int valor;
    int peso; // Distancia al nodo
    Nodo* siguiente;
    Nodo* anterior;

    Nodo(int v, int p) : valor(v), peso(p), siguiente(nullptr), anterior(nullptr) {}
};

// Clase ListaDoble
class ListaDoble {
public:
    Nodo* cabeza;
    Nodo* cola;

    ListaDoble() : cabeza(nullptr), cola(nullptr) {}

    void agregar(int valor, int peso) {
        Nodo* nuevo = new Nodo(valor, peso);
        if (!cabeza) {
            cabeza = cola = nuevo;
        } else {
            cola->siguiente = nuevo;
            nuevo->anterior = cola;
            cola = nuevo;
        }
    }

    void imprimir() {
        Nodo* actual = cabeza;
        while (actual) {
            cout << "(" << actual->valor << ", " << actual->peso << ") ";
            actual = actual->siguiente;
        }
        cout << endl;
    }

    ~ListaDoble() {
        while (cabeza) {
            Nodo* temp = cabeza;
            cabeza = cabeza->siguiente;
            delete temp;
        }
    }
};

// Clase Grafo con listas dobles y Floyd-Warshall
class Grafo {
    int v; // Número de vértices
    vector<ListaDoble> adj; // Lista de adyacencia con listas dobles

public:
    Grafo(int v) : v(v), adj(v) {}

    void agregar_arista(int u, int v, int peso) {
        adj[u].agregar(v, peso);
    }

    void imprimir_adjacencia() {
        for (int i = 0; i < v; i++) {
            cout << "Nodo " << i << ": ";
            adj[i].imprimir();
        }
    }

    void floyd_warshall() {
        vector<vector<int>> dist(v, vector<int>(v, INF));
        vector<vector<int>> camino(v, vector<int>(v, -1));

        // Inicializar distancias y caminos
        for (int i = 0; i < v; i++) {
            dist[i][i] = 0; // Distancia a sí mismo es 0
            Nodo* actual = adj[i].cabeza;
            while (actual) {
                dist[i][actual->valor] = actual->peso;
                camino[i][actual->valor] = actual->valor;
                actual = actual->siguiente;
            }
        }

        // Matrices iniciales
        cout << "\nMatriz inicial de distancias:\n";
        imprimir_matriz(dist);

        cout << "\nMatriz inicial de caminos:\n";
        imprimir_matriz(camino);

        // Floyd-Warshall
        for (int k = 0; k < v; k++) {
            for (int i = 0; i < v; i++) {
                for (int j = 0; j < v; j++) {
                    if (dist[i][k] != INF && dist[k][j] != INF &&
                        dist[i][k] + dist[k][j] < dist[i][j]) {
                        dist[i][j] = dist[i][k] + dist[k][j];
                        camino[i][j] = camino[i][k];
                    }
                }
            }
        }

        // Matrices finales
        cout << "\nMatriz final de distancias:\n";
        imprimir_matriz(dist);

        cout << "\nMatriz final de caminos:\n";
        imprimir_matriz(camino);

        // Mostrar resultados para una consulta
        int origen, destino;
        cout << "\nIngrese el vértice de origen: ";
        cin >> origen;
        cout << "Ingrese el vértice de destino: ";
        cin >> destino;

        if (dist[origen][destino] == INF) {
            cout << "No existe un camino entre " << origen << " y " << destino << ".\n";
        } else {
            cout << "La distancia más corta entre " << origen << " y " << destino << " es " << dist[origen][destino] << ".\n";
            cout << "El camino es: ";
            imprimir_camino(origen, destino, camino);
        }
    }

    void imprimir_camino(int u, int v, const vector<vector<int>>& camino) {
        if (u == v) {
            cout << u << " ";
        } else if (camino[u][v] == -1) {
            cout << "No hay camino.\n";
        } else {
            vector<int> ruta;
            int actual = u;
            while (actual != v) {
                ruta.push_back(actual);
                actual = camino[actual][v];
            }
            ruta.push_back(v);
            for (int nodo : ruta) {
                cout << nodo << " ";
            }
            cout << endl;
        }
    }

    void imprimir_matriz(const vector<vector<int>>& matriz) {
        for (const auto& fila : matriz) {
            for (int valor : fila) {
                if (valor == INF)
                    cout << setw(4) << "INF";
                else
                    cout << setw(4) << valor;
            }
            cout << endl;
        }
    }
};

int main() {
    int n, m;
    cout << "Ingrese el número de vértices: ";
    cin >> n;

    Grafo g(n);

    cout << "Ingrese el número de aristas: ";
    cin >> m;

    cout << "Ingrese las aristas en el formato (origen destino peso):\n";
    for (int i = 0; i < m; i++) {
        int u, v, peso;
        cin >> u >> v >> peso;
        g.agregar_arista(u, v, peso);
    }

    cout << "\nLista de adyacencia:\n";
    g.imprimir_adjacencia();

    g.floyd_warshall();

    return 0;
}
