// Nombre del estudiante: Leonardo Defaz
//Enunciado 9: Desarrolle un programa en C++ que lea: nombre del producto, precio unitario y
//cantidad. Aplique descuentos según la cantidad:

#include <iostream>
using namespace std;
//Solicta los datos para mantenerlos cargados
void cargarDatos(string &nombre, double &precio, int &cantidad) {
    cout << "Nombre del producto: ";
    cin >> nombre;
    cout << "Precio unitario: ";
    cin >> precio;
    cout << "Cantidad: ";
    cin >> cantidad;
}
double calcularSubtotal(double precio, int cantidad) {
    return precio * cantidad;
}
void aplicarDescuentos(double subtotal, double &totalFinal, double &descuento1, double &descuento2, int cantidad) {
    descuento1 = 0;
    descuento2 = 0;
// se decclaran las condiciones sobre las que se aplicaran los descuentos
    if (cantidad == 2) {
        descuento1 = subtotal * 0.10;  // 10%
    }
    else if (cantidad >= 3) {
        descuento1 = subtotal * 0.15;  // 15%
    }

    double totalParcial = subtotal - descuento1;

    if (subtotal > 200) {
        descuento2 = subtotal * 0.05;  // 5% adicional
    }

    totalFinal = subtotal - descuento1 - descuento2;
}

// Mostrar factura
void mostrarFactura(double subtotal, double d1, double d2, double totalFinal) {
    cout << "----- FACTURA -----"<< endl;
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Descuento por cantidad: $" << d1 << endl;
    cout << "Descuento adicional:   $" << d2 << endl;
    cout << "Total final: $" << totalFinal << endl;
}

int main() {
    string nombre;
    double precio;
    int cantidad;
    double subtotal, desc1, desc2, totalFinal;
    //Llamamos a las funciones
    cargarDatos(nombre, precio, cantidad);
    subtotal = calcularSubtotal(precio, cantidad); // nos sirve para llamar funcion que usa return
    aplicarDescuentos(subtotal, totalFinal, desc1, desc2, cantidad);
    mostrarFactura(subtotal, desc1, desc2, totalFinal);

    return 0;
}

