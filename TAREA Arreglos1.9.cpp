#include <iostream>
#include <cmath>
using namespace std;

void recargar(double &saldo, double monto) {
    if (monto > 0) {
        saldo += monto;// acumula el monto que se desea recargar
        saldo = round(saldo * 100) / 100; 
    }
}
// Revisa si hay saldo disponible para realizar pagos mediante valores booleanos (true y false)
bool pagar(double &saldo, double tarifa) {
    if (saldo >= tarifa) {
        saldo -= tarifa;
        saldo = round(saldo * 100) / 100;
        return true;
    }
    return false;
}

void mostrarEstado(double saldo, int pasadas) {
    cout << "Saldo actual: $" << saldo << endl;
    cout << "Pasadas realizadas: " << pasadas << endl;
}

int main() {
    double saldo = 0.0;
    double tarifa = 0.45;
    int pasadas = 0;
    int opcion;
// Menu para poder recargar o pagar los pasajes deseados
    do {
        cout << "=== TARJETA METRO/BUS QUITO ==="<< endl;
        mostrarEstado(saldo, pasadas);
        cout << "1) Recargar"<< endl;
        cout << "2) Pagar pasaje"<< endl;
        cout << "3) Salir"<< endl;
        cout << "Seleccione una opción: "<< endl;
        cin >> opcion;

        if (opcion == 1) {
            double monto;
            cout << "Ingrese monto a recargar "<< endl;
            cin >> monto;
            recargar(saldo, monto);// llama a la funcion con las variables dentro de main que reemplazan a las de la funcion original
            cout << "Recarga exitosa"<< endl;
        }

        else if (opcion == 2) {
            cout << "Pagando pasaje de $" << tarifa << endl;
            if (pagar(saldo, tarifa)) {
                pasadas++;
                cout << "Pago exitoso"<< endl;// en caso de tener saldo suficiente permite realizar el pago
            } else {
                cout << "Saldo insuficiente"<< endl;
            }
        }

    } while(opcion != 3);

    cout << "Pasadas realizadas: " << pasadas << endl;
    cout << "Saldo final: $" << saldo << endl;

    return 0;
}


