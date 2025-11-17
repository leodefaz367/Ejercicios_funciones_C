// Nombre del estudiante: Leonardo Defaz
//Enunciado 5: Escriba un programa que almacene varios números en un arreglo y, mediante una
//función con parámetros por valor, multiplique cada elemento por un número ingresado por el
//usuario, mostrando el resultado en pantalla sin alterar el arreglo original.
#include <iostream>
using namespace std;

void multiplicarYMostrar( int arr[], int n, int multi){
cout << "Resultados de la multiplicacion por " << multi << ": "<< endl;
for(int i=0;i<n;i++){
cout << arr[i] * multi<< endl;
}
cout << endl;
}


int main(){
int n;
cout << "Ingrese la cantidad de numeros que quiere guardar"<< endl; 
cin >> n;
int arr[n]; // Arreglo normal
    cout << "Ingrese los " << n << " números:"<< endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int factor;
    cout << "Ingrese el número multiplicador: "<< endl;
    cin >> factor;
    multiplicarYMostrar(arr, n, factor);  // Llamar a la función
    return 0;
}
