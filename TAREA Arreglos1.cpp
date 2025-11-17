// Nombre del estudiante: Leonardo Defaz
//ENUNCIADO 0: Cálculo del precio final con dos descuentos
// Programa diseñado para calcular el precio final de un producto tras un descuento de 15% y 10% mediante funciones
#include <iostream>
using namespace std;
double calcularDescuento(double precio, double porcentaje){
	return precio * porcentaje; //Recibira los primeros datos para enviarlos a la funcion calcularPrecioFinal
}
double calcularPrecioFinal(double precioBase, double porcPromo, double porcCliente){
	double descPromo = calcularDescuento(precioBase, porcPromo); //Usa la funcion anterior para calcular los descuentos
	cout << "El descuento de promocion es de: "<< descPromo<< endl;
	double descCliente = calcularDescuento(precioBase-descPromo, porcCliente); //Se realiza la resta para que el descuento se aplique sobre el otro descuento
	cout << "El descuento de cliente frecuente es de: "<< descCliente<< endl;
	double precioFinal = precioBase-descPromo-descCliente;
	return precioFinal;// Guarda el precio final para mostrarlo posteriormente en el main
}

int main(){
	double precio, descuentPromo, descuentCliente;
	cout<< "------MENU-------"<< endl;
	cout<< "Ingrese el precio del producto"<< endl;
	cin>> precio;
	cout<< "Ingrese los porcentajes de descuento por promocion y/o cliente frecuente"<< endl;
	cout<<"Descuento por promocion 0.15"<< endl;
	cin>> descuentPromo;
	cout<< "Descuento por cliente frecuente 0.10"<< endl;
	cin>> descuentCliente;
	double precioFinal=calcularPrecioFinal(precio,descuentPromo,descuentCliente);
	cout<< "El precio final es de: "<< precioFinal<< endl;
	
	return 0;
}


