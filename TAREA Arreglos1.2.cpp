// Nombre del estudiante: Leonardo Defaz
//ENUNCIADO 2:  Cree un programa que solicite al usuario ingresar las calificaciones de 4 estudiantes, las almacene en un arreglo y 
//utilice una función void para mostrar todas las notas 
#include <iostream>
using namespace std;
void arreglo( float notas[], int n){
cout << "Notas de los estudiantes: "<< endl;
for(int i=0;i<n;i++){
cout << "Estudiante "<< i+1 << ": "<< notas[i]<<endl;
}
}

int main(){
int N = 4;
float notas[N];
for(int i=0;i<N;i++){
cout << "Ingrese la calificacion del estudiantes "<< i +1<< ":"<<endl ;
cin >> notas[i];
}
arreglo(notas, N);
return 0;
}

