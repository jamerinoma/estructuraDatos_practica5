// Por Jaime Merino

#include <iostream>
#include <queue>
#include <string>
#include <limits>

using namespace std;

int main()
{
    queue<string> tareas;
    int opcion;
    string tarea;

    do
    {
        cout << "\n1. Agregar tarea\n2. Procesar tarea\n3. Mostrar cola\n0. Salir\nOpción: ";
        cin >> opcion;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (opcion)
        {
        case 1:
            cout << "Ingrese la tarea: ";
            getline(cin, tarea);
            tareas.push(tarea);
            break;
        case 2:
            if (!tareas.empty())
            {
                cout << "Procesando: " << tareas.front() << endl;
                tareas.pop();
            }
            else
            {
                cout << "No hay tareas en cola.\n";
            }
            break;
        case 3:
            if (tareas.empty())
            {
                cout << "Cola vacía.\n";
            }
            else
            {
                cout << "Tareas en cola:\n";
                queue<string> copia = tareas;
                while (!copia.empty())
                {
                    cout << "- " << copia.front() << endl;
                    copia.pop();
                }
            }
            break;
        case 0:
            cout << "Saliendo..............\n";
            break;
        default:
            cout << "Opción incorrecta.\n";
        }
    } while (opcion != 0);
}