#include "ListaEnlazada.h"
#include <iostream>
#include "Nodo.h"
using namespace std;

ListaEnlazada::ListaEnlazada()
{
    cabeza = nullptr;
}

void ListaEnlazada::Insertar(int valor)
{
   
    Nodo* actual = cabeza;
    while (actual != nullptr)
    {
        if (actual->dato == valor)
        {
            cout << "El valor " << valor << " ya existe en la lista " << endl;
            return; 
        }
        actual = actual->siguiente;
    }

    
    Nodo* nuevo = new Nodo(valor);
    nuevo->siguiente = cabeza;
    cabeza = nuevo;

}


void ListaEnlazada::Mostrar()
{
    Nodo* actual = cabeza;
    while (actual != nullptr)
    {
        cout << actual->dato << endl;
        actual = actual->siguiente;
    }
    cout << "FINAL DE LA LISTA" << endl;
}


int ListaEnlazada::Buscar(int valor)
{
    Nodo* actual = cabeza;
    int contador = 1;  

    while (actual != nullptr)
    {
        if (actual->dato == valor)
        {
            return contador;  
        }
        actual = actual->siguiente;
        contador++;  
    }

    return -1;  
}

void ListaEnlazada::Eliminar(int valor)
{
    if (cabeza == nullptr)
    {
        cout << "La lista está vacía." << endl;
        return;
    }

    
    if (cabeza->dato == valor)
    {
        Nodo* temp = cabeza;
        cabeza = cabeza->siguiente;
        delete temp;
        cout << "Se eliminó el valor " << valor << " de la lista." << endl;
        return;
    }

   
    Nodo* actual = cabeza;
    while (actual->siguiente != nullptr && actual->siguiente->dato != valor)
    {
        actual = actual->siguiente;
    }

    if (actual->siguiente == nullptr)
    {
        cout << "El valor " << valor << " no se encuentra en la lista." << endl;
        return;
    }

    
    Nodo* temp = actual->siguiente;
    actual->siguiente = actual->siguiente->siguiente;
    delete temp;
    cout << "Se eliminó el valor " << valor << " de la lista." << endl;
}
