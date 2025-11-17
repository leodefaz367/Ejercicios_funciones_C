// Nombre del estudiante: Leonardo Defaz
//Enunciado 4: Implemente un programa que permita almacenar varios números en un arreglo e identifique
//mediante una función que use parámetros por referencia,
//cuál es el valor mayor del arreglo.
#include <iostream>
using namespace std;
void encontrarMayor(int arr[], int n, int &mayor) {
    mayor = arr[0]; // El primer número es el mayor al inicio
    
    for(int i = 1; i < n; i++) {
        if(arr[i] > mayor) {
            mayor = arr[i]; // Se actualiza si uno es mayor
        }
    }
}

int main() {
    int n, mayor;
    cout << "Ingrese la cantidad de número que desea guardar"<< endl;
    cin >> n;
    int arr[n];// Arreglo declarado para que guarde n numeros
    cout << "Ingrese los " << n << " números "<< endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    encontrarMayor(arr, n, mayor); // Paso por referencia
    cout << "El número mayor es: " << mayor << endl;
    return 0;
}


