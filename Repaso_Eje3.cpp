// Una empresa proveedora de servicio de Internet ofrece un plan base mensual al cliente y aplica dos descuentos: descuento por fidelidad y descuento promocional. 
// Escriba un programa en C++ que calcule el total a pagar después de aplicar ambos descuentos. 
// • Cree una función calcularDescuento que reciba el precio base y un porcentaje, y devuelva el monto del descuento. 
// • Cree una función calcularTotalPagar que llame a calcularDescuento para los dos descuentos y retorne el valor final. 
// • En main, solicite al usuario el precio del plan mensual y los porcentajes de los dos descuentos. 
// • Llame a calcularTotalPagar y muestre el monto final a pagar. 

#include <iostream>
using namespace std;


float calcularDescuento (float precio, int descu){

    float descuento = precio * (descu / 100.0);
    return descuento;
}

float calcularTotalpagar (float precioxx, int descuento, int descuento2){

    float d1 = calcularDescuento (precioxx, descuento);
    float d2 = calcularDescuento(precioxx, descuento2);

    float valorFinal = precioxx - d1 -d2;
    return valorFinal;
}

int main (){
    cout << "<< Descuento en un servicio de Internet >>" << endl;
    float preciomensual;
    int porcentaje1, porcentaje2;

    cout << "Ingrese el precio del plan mensual: ";
    cin >> preciomensual;

    cout <<"Ingrese el porcentaje del descuento por fidelidad: ";
    cin >> porcentaje1;

    cout <<"Ingrese el porcentaje del descuento promocional: ";
    cin >> porcentaje2;

    float total = calcularTotalpagar (preciomensual, porcentaje1, porcentaje2);

    cout << "El monto final a pagar es: "<< total;
    return 0;
}




