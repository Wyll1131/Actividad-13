#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int edad;
    bool licencia;

    cout << "Ingrese su edad: ";
    cin >> edad;

    if (edad >= 18) {

        cout << "¿Posee licencia? (1=Si, 0=No): ";
        cin >> licencia;

        if (licencia) {
            cout << "Puede conducir";
        }
        else {
            cout << "No puede conducir";
        }

    }
    else {
        cout << "Es menor de edad";
    }

    return 0;
}