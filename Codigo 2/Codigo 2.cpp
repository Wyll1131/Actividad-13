#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    string usuario, contrasenia;

    cout << "Ingrese usuario: ";
    cin >> usuario;

    if (usuario == "admin") {

        cout << "Ingrese contraseña: ";
        cin >> contrasenia;

        if (contrasenia == "1234") {
            cout << "Acceso permitido";
        }
        else {
            cout << "Contraseña incorrecta";
        }

    }
    else {
        cout << "Usuario incorrecto";
    }

    return 0;
}