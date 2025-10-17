#include "Nodo.h"
class ListaEnlazada
{
private:
    Nodo* cabeza;
public:
    ListaEnlazada();
    void Insertar(int valor);
    void Mostrar();
    int Buscar(int valor);
    void Eliminar(int valor);
};




