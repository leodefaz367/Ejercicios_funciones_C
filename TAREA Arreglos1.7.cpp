// Nombre del estudiante: Leonardo Defaz
//Enunciado 8: Realice un programa que calcule y retorne el promedio de los elementos de un
//arreglo (función con return). La función deberá recibir el arreglo y su tamaño, calcular el
//promedio y devolverlo como double. En el programa principal se mostrará el promedio con dos decimales.
#include <iostream>
#include <cmath>// necesario para usar round de dos decimales
using namespace std;
double promedio(double arr[], int n){
double suma = 0.0; // Inicio la suma en el valor de 0 para usarlo como acumulador
for(int i=0;i<n;i++){
suma += arr[i]; //declaro que los valores del arreglo se vayan acumulando
}
return suma / n;// retorna la suma para usarla despues
}

int main(){
    int n;
    cout << "Cuantas notas quieres ingresar? "<< endl;
    cin >> n;
    cout<< "Ingrese las notas"<< endl;
    double arr [n]; // 
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    double prom = promedio(arr, n);
    prom = round(prom * 100) / 100;// se declara asi el promedio para que solo aparezcan dos decimales
    cout << "Promedio: " << prom << endl;
return 0;
}
