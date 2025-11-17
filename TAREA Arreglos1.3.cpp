// Nombre del estudiante: Leonardo Defaz
//Desarrolle un programa que lea los elementos de un arreglo de 5 números enteros
//y, mediante una función que use paso por referencia, calcule la suma total de los elementos.
//Elegir eliminar un dato según el ingreso por teclado
#include <iostream>
using namespace std;
void sumarElementos( int arr[], int n, int &resultado){
resultado = 0;
for(int i=0;i<n;i++){
resultado += arr[i];
}
}

int main(){
int N = 5;
int arr[N];
for(int i=0;i<N;i++){
cout << "Ingrese un numero entero: "<< endl;
cin >> arr[i];
}
int suma;
sumarElementos(arr, N, suma);
cout << "La suma total es: " << suma << endl;
return 0;
}

