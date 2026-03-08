#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double monto;
    bool frecuente;
    string nombre;

    cout << "Ingrese el monto de compra: ";
    cin >> monto;

    if (monto > 1000) {

        cout << "¿Es cliente frecuente? (1=Si, 0=No): ";
        cin >> frecuente;

        if (frecuente) {
            cout << "Ingrese su nombre:";
            cin >> nombre;

            if (nombre == "Pedro")
             {
                cout << "Aplica beneficio adicional";
            }
            else {
                cout << "No existe ningun cliente frecuiente con el nombre " << nombre;
            }
        }
        else {
            cout << "Aplica solo descuento normal";
        }

    }
    else {
        cout << "No aplica descuento";
    }

    return 0;
}