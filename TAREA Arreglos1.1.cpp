// Nombre del estudiante: Leonardo Defaz
//ENUNCIADO 1:  Diseñe un programa en C++ que permita ingresar cinco números enteros en un 
//arreglo unidimensional y luego, mediante una función void, muestre los valores almacenados en pantalla.
#include <iostream>
using namespace std;
void arreglo( int arr[], int n){
cout << "Valores almacenados: ";
for(int i=0;i<n;i++) cout << arr[i]<<endl;
cout << endl;
}

int main(){
int N = 5;
int arr[N];
cout << "Ingrese 5 numeros enteros:\n";
for(int i=0;i<N;i++) cin >> arr[i];
arreglo(arr, N);
return 0;
}

