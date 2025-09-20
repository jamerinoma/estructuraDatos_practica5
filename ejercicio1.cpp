// Por Jaime Merino
#include <iostream>
using namespace std;

struct Nodo
{
    int dato;
    Nodo *siguiente;
    Nodo(int val) : dato(val), siguiente(nullptr) {}
};

class ColaEnteros
{
    Nodo *frente, *final;

public:
    ColaEnteros() : frente(nullptr), final(nullptr) {}

    void encolar(int val)
    {
        Nodo *nuevo = new Nodo(val);
        if (!final)
            frente = final = nuevo;
        else
        {
            final->siguiente = nuevo;
            final = nuevo;
        }
    }

    void desencolar()
    {
        if (!frente)
        {
            cout << "Cola vacía\n";
            return;
        }
        Nodo *temp = frente;
        frente = frente->siguiente;
        delete temp;
        if (!frente)
            final = nullptr;
    }

    void mostrar()
    {
        Nodo *temp = frente;
        cout << "Contenido de la cola:\n";
        while (temp)
        {
            cout << temp->dato << " ";
            temp = temp->siguiente;
        }
        cout << endl;
    }
};

int main()
{
    ColaEnteros cola;
    cola.encolar(5);
    cola.encolar(10);
    cola.encolar(15);
    cola.mostrar();
    cola.desencolar();
    cola.mostrar();
}