#include <iostream>
#include <string>
using namespace std;

struct Nodo {
    string dato;
    Nodo* siguiente;
};

void agregar(Nodo*& cabeza, string valor) {
    Nodo* nuevoNodo = new Nodo;
    nuevoNodo->dato = valor;
    nuevoNodo->siguiente = nullptr;

    if (cabeza == nullptr) {
        cabeza = nuevoNodo;
    }
    else {
        Nodo* actual = cabeza;
        while (actual->siguiente != nullptr) {
            actual = actual->siguiente;
        }
        actual->siguiente = nuevoNodo;
    }
}

void imprimirLista(Nodo* cabeza) {
    Nodo* actual = cabeza;
    while (actual != nullptr) {
        cout << actual->dato << " -> ";
        actual = actual->siguiente;
    }
    cout << "NULL" << endl;
}

void borrarLista(Nodo*& cabeza) {
    while (cabeza != nullptr) {
        Nodo* temp = cabeza;
        cout << "Eliminando: " << temp->dato << endl;
        cabeza = cabeza->siguiente;
        delete temp;
    }
}

int main() {

    cout << "Joaquin Alberto Ruiz Agustin 2.-O" << endl;
    cout << "Examen 2 parcial 10/04/26" << endl;

    Nodo* cabeza = nullptr;
    string dato;

    cout << "\nIngrese 8 elementos:\n";
    for (int i = 0; i < 8; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> dato;
        agregar(cabeza, dato);
    }

    cout << "\nLista enlazada:\n";
    imprimirLista(cabeza);

    cout << "\nBorrando lista...\n";
    borrarLista(cabeza);

    return 0;
}
	


