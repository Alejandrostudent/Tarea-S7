// Desarrolle un programa en C++ que utilice cuatro funciones además del main. 

#include <iostream>
using namespace std;

void ingresarDatos(float precios[], int tamanio){

    for (int x = 0; x <tamanio; x++){

        cout << "Ingrese el dato " << x + 1 << ": ";
        cin >> precios [x];
    }
}

void encontrarMayorMenor (float precios[],int tamanio, float &mayor, float &menor ){
    
    mayor = precios[0]; 
    menor = precios[0];

    for (int x = 0; x <tamanio; x++){

        if (precios[x] > mayor){
            mayor = precios [x];
        } 
        if (precios [x] < menor){
            menor = precios[x];
        }
    }
}

void mostrarDatosProgramador () {
    cout << "Alejandro Maldonado"<< endl;
    cout << "Edad 23 anios."<< endl;
}

void calcularDescuento (){

    string nombreProducto;
    float precio;

    cout << "\nIngrese el nombre del producto: ";
    cin >> nombreProducto;

    cout << "Ingrese el precio del producto: ";
    cin >> precio;

    if (precio > 1000){

        cout << "Usted aplica al descuento del 10%. ";

    float descuento = precio * 0.10;
    float preciofinal = precio - descuento;
        cout << "El precio final es: " << preciofinal;

    } else{
        cout << "El precio final es: "<< precio;
    }
}


int main () {
    float pre[8];
    int tamanio = 8;

    ingresarDatos(pre, tamanio);

    float nmayor, nmenor;
    encontrarMayorMenor (pre, tamanio, nmayor, nmenor);

        cout << "El numero mayor es: "<< nmayor << endl;
         cout << "El numero menor es: "<< nmenor << endl;

    mostrarDatosProgramador();

    calcularDescuento ();
}