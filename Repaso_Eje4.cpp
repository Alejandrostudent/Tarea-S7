/*CLARO EP ofrece tres servicios con precios base (sin impuestos): 
1. Telefonía Fija: $7.99 mensuales 
2. TV Satelital: $28.50 mensuales 
3. Internet Hogar: $18.00 mensuales 

Reglas y condiciones: 
• IVA: 15% aplica a todos los servicios. 
• ICE: 15% adicional aplica solo a TV Satelital. 
• Costo de instalación base: $120.00 (una sola vez). 
• Descuento por tercera edad: si el cliente tiene más de 65 años, aplicar 50% de descuento 
solo sobre la base del servicio (no sobre impuestos). 
• Promociones por método de pago para la instalación: 
o Tarjeta de crédito: 50% de descuento en instalación. 
o Efectivo: 10% de descuento en instalación. 
o Otro método: sin descuento. 
*/ 

// Mostrar un menú interactivo que permita seleccionar un servicio o salir. 

#include <iostream>
using namespace std;

int main () {
const float telefija = 7.99;
const float TvSate = 28.50;
const float internet = 18;
const float IVA = 0.15;
const float ICE = 0.15;
const float instalacion = 120;

int edad;
int opcion; 
int metodo;

do {
    cout << "<< CLARO EP >>" << endl;
    cout << "Opcion 1: Telefonia Fija $ 7.99 mensuales." << endl;
    cout << "Opcion 2: TV Satelital: $28.50 mensuales." << endl;
    cout << "Opcion 3: Internet Hogar: $18.00 mensuales ." << endl;
    cout << "Opcion 4: Salir del programa." << endl;

    cout << "(Los precios no incluven IVA)";
    cout << endl;
    cout <<"Elige una opcion por favor 1-4: ";
    cin >> opcion;

    if (opcion < 1 || opcion >4 ){
        cout << "Error: opcion invalida."<< endl;
        continue;
    } if (opcion == 4){
        cout << "Saliendo del programa."<< endl;
        break;
    }

        float base = 0;
        float iva = 0;
        float ice = 0;
        float descuentoEdad = 0;
        float mensualFinal = 0;
        float instalacionFinal = 0;
        string nombreServicio;


    switch (opcion){

    case 1:
        nombreServicio = "Telefonia Fija.";
        base = telefija;
        break;
    case 2:
        nombreServicio = "Tv Satelital.";
        base = TvSate;
        ice = base * ICE;
        break;
    case 3:
        nombreServicio = "Internet Hogar.";
        base = internet;
        break;
    default:
        break;
    }
    cout << "Ingresa tu edad: ";
    cin >> edad;

    if (edad < 0 || edad >110){
        cout << "Error: edad invalida.";
        continue;
    } if (edad > 65){
        descuentoEdad = base * 0.50;
    }
    iva = base * IVA;
    mensualFinal = (base - descuentoEdad) + iva + ice;

     cout << "Ingresa tu metodo de pago para la instalacion: "<< endl;
     cout << "Metodo 1: Tarjeta de crédito: 50% de descuento en instalacion."<< endl;
     cout << "Metodo 2: Efectivo: 10% de descuento en instalacion."<< endl ;
     cout << "Otro método 3: sin descuento."<< endl;
     cin >> metodo;
        while (opcion <1 || opcion > 3){
            cout << "Metodo invalido. Ingrese nuevamente";
            cin >> metodo;
        }
        switch (metodo){
            case 1: instalacionFinal = instalacion * 0.50; 
            break;
            case 2: instalacionFinal = instalacion * 0.10;
            break;
            case 3: instalacionFinal =instalacion;
            break;
        }
        cout << "\n--- RESUMEN DEL SERVICIO ---" << endl;
        cout << "Servicio: " << nombreServicio << endl;
        cout << "Precio base: $" << base << endl;
        cout << "IVA (15%): $" << iva << endl;
        cout << "ICE (solo TV): $" << ice << endl;
        cout << "Descuento tercera edad: $" << descuentoEdad << endl;
        cout << "Precio mensual final: $" << mensualFinal << endl;
        cout << "Costo de instalacion final: $" << instalacionFinal << endl;
}while (opcion != 4);
    return 0;
}
