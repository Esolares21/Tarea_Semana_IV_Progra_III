#include <iostream>
#include <string>
using namespace std;

struct Producto {
    int codigo;
    string nombre;
    double precio;
};

struct Nodo {
    Producto dato;
    Nodo* siguiente;
};

int main() {
    string nombreCompleto = "Erix Alejandro Solares Flores";

    Nodo* nodo1 = new Nodo();
    Nodo* nodo2 = new Nodo();
    Nodo* nodo3 = new Nodo();
    Nodo* nodo4 = new Nodo();

    cout << "========================================" << endl;
    cout << " Estudiante: " << nombreCompleto << endl;
    cout << "========================================\n" << endl;

    cout << "--- Ingreso Producto 1 ---" << endl;
    cout << "Codigo: "; cin >> nodo1->dato.codigo;
    cin.ignore();
    cout << "Nombre: "; getline(cin, nodo1->dato.nombre);
    cout << "Precio: Q"; cin >> nodo1->dato.precio;

    cout << "\n--- Ingreso Producto 2 ---" << endl;
    cout << "Codigo: "; cin >> nodo2->dato.codigo;
    cin.ignore();
    cout << "Nombre: "; getline(cin, nodo2->dato.nombre);
    cout << "Precio: Q"; cin >> nodo2->dato.precio;

    cout << "\n--- Ingreso Producto 3 ---" << endl;
    cout << "Codigo: "; cin >> nodo3->dato.codigo;
    cin.ignore();
    cout << "Nombre: "; getline(cin, nodo3->dato.nombre);
    cout << "Precio: Q"; cin >> nodo3->dato.precio;

    cout << "\n--- Ingreso Producto 4 ---" << endl;
    cout << "Codigo: "; cin >> nodo4->dato.codigo;
    cin.ignore();
    cout << "Nombre: "; getline(cin, nodo4->dato.nombre);
    cout << "Precio: Q"; cin >> nodo4->dato.precio;

    nodo1->siguiente = nodo2;
    nodo2->siguiente = nodo3;
    nodo3->siguiente = nodo4;
    nodo4->siguiente = nullptr;

    cout << "\n--- Lista de Productos Almacenados ---" << endl;
    Nodo* auxiliar = nodo1;
    double total = 0;

    cout << "Codigo: " << auxiliar->dato.codigo << " | Nombre: " << auxiliar->dato.nombre << " | Precio: Q" << auxiliar->dato.precio << endl;
    total += auxiliar->dato.precio;
    auxiliar = auxiliar->siguiente;

    cout << "Codigo: " << auxiliar->dato.codigo << " | Nombre: " << auxiliar->dato.nombre << " | Precio: Q" << auxiliar->dato.precio << endl;
    total += auxiliar->dato.precio;
    auxiliar = auxiliar->siguiente;

    cout << "Codigo: " << auxiliar->dato.codigo << " | Nombre: " << auxiliar->dato.nombre << " | Precio: Q" << auxiliar->dato.precio << endl;
    total += auxiliar->dato.precio;
    auxiliar = auxiliar->siguiente;

    cout << "Codigo: " << auxiliar->dato.codigo << " | Nombre: " << auxiliar->dato.nombre << " | Precio: Q" << auxiliar->dato.precio << endl;
    total += auxiliar->dato.precio;

    cout << "----------------------------------------" << endl;
    cout << "Total acumulado: Q" << total << endl;

    delete nodo1;
    delete nodo2;
    delete nodo3;
    delete nodo4;

    return 0;
}