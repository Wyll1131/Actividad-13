#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int edad;
    bool documento;

    cout << "Ingrese su edad: ";
    cin >> edad;

    if (edad >= 18) {
        cout << "¿Tiene documento? (1=Si, 0=No): ";
        cin >> documento;

        if (documento) {
            cout << "Puede ingresar";
        }
        else {
            cout << "No puede ingresar, necesita su documento";
        }
    }
    else {
        cout << "Es menor de edad";
    }

    return 0;
}