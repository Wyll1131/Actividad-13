#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    string usuario, nombre_admin;

    cout << "Ingrese tipo de usuario: ";
    cin >> usuario;

    if (usuario == "admin") {

        cout << "Que nombre de admin Tiene: ";
        cin >> nombre_admin;

        if (nombre_admin == "Juan") {
            cout << "Es administrador con permisos especiales";
        }
        else {
            cout << "Es administrador sin permisos especiales";
        }

    }
    else {
        cout << "Usuario normal";
    }

    return 0;
}