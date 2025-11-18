// Desarrollar un programa en C++ que utilice un menú de opciones manejado con la instrucción switch. 
// El programa debe trabajar con un arreglo unidimensional de 5 enteros y permitir al usuario 
//realizar varias operaciones sobre él. 

#include <iostream>
using namespace std;

int main (){

    int numeros[5];
    int num;
    int opcion;
    bool lleno = false;

    do {

        cout << "<< MENU DE ELEMENTOS >>" << endl;
        cout << "Opcion 1: Llenar el arreglo." << endl;
        cout << "Opcion 2: Sumar los elementos del arreglo." << endl;
        cout << "Opcion 3: Modificar una posicion." << endl;
        cout << "Opcion 4: Salir del programa." << endl;
        cout << endl;
        cout <<"Elige una opcion por favor 1-4: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            cout << "Llenar el arreglo."<< endl;
            for (int xd = 0; xd < 5; xd++){
                cout << "Ingresa el valor para la posicion: "<< xd + 1 << ": ";
                cin >> numeros[xd];
            }
            cout << endl;
            lleno = true;
            cout << "Arreglo llenado correctamente."<< endl;
            cout << endl;
            break;

        case 2:
            if (!lleno){
                cout <<"Error: No hay datos en el arreglo.";
            } else {
                cout << "Sumar los elementos del arreglo." << endl;

                int suma = 0;
                for (int s = 0; s < 5; s++) {
                    suma += numeros[s];
                }
                cout << "La suma de los elementos es: " << suma << endl;
            }
            break;

        case 3:
            if (!lleno){
                cout <<"Error: No hay datos en el arreglo.";
            } else {
                cout << "Modificar una posicion." << endl;

                int posicion, nuevoValor;
                cout << "Ingrese la posicion que desea modificar entre 0 - 4: ";
                cin >> posicion;

                if (posicion >= 0 && posicion < 5){
                    cout << "Ingresa el nuevo valor: ";
                    cin >> nuevoValor;

                    numeros[posicion] = nuevoValor;
                    cout << "\nValor modificado correctamente.";
                } else {
                    cout << "Error: posicion fuera de rango";
                }
            }
            break;

        case 4:
            cout << "Saliendo del programa..." << endl;
            break;

        default:
            cout << "Opcion invalida. Vuelva a intentarlo...";
            break;
        }

    } while (opcion != 4);

    return 0;
}
