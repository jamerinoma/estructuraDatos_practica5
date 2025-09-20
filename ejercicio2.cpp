// Por Jaime Merino

#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<string> clientes;

    clientes.push("Jaime");
    clientes.push("Abisai");
    clientes.push("Carlos");
    clientes.push("Jose");

    while (!clientes.empty())
    {
        cout << "Atendiendo a: " << clientes.front() << endl;
        clientes.pop();
        if (!clientes.empty())
            cout << "Siguiente cliente: " << clientes.front() << "\n\n";
        else
            cout << "No hay mas clientes.\n";
    }
}