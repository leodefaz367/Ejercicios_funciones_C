// Nombre del estudiante: Leonardo Defaz
//Desarrolle un programa que lea los elementos de un arreglo de 5 números enteros
//y, mediante una función que use paso por referencia, calcule la suma total de los elementos.
//Elegir eliminar un dato según el ingreso por teclado
#include <iostream>
using namespace std;
int Pares(int arr[], int n){
int contador = 0;
for(int i=0;i<n;i++){
if(arr[i] % 2 == 0) contador++; // le dice a C++ que solo los registre si s residuo es 0
}
return contador;
}

int main(){
int n;
cout << "Ingrese la cantidad de numeros que desea guardar: "<< endl;
cin >> n;
cout<< "Ingrese los numeros"<< endl;
int arr [n]; // declara el tamano del arreglo en base a lo que solicite el usuario
for(int i=0;i<n;i++){
cin >> arr[i];
}
int pares = Pares(arr, n); //llama a la funcion para que muestre el conteo
cout << "Cantidad de numeros pares: " << pares << endl;
return 0;
}
