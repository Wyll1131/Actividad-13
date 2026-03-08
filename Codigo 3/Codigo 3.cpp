#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double saldo, precio;

    cout << "Ingrese su saldo: ";
    cin >> saldo;

    if (saldo > 0) {

        cout << "Ingrese precio del producto: ";
        cin >> precio;

        if (saldo >= precio) {
            cout << "Se realizo la compra";
        }
        else {
            cout << "No teien el saldo suficiente";
        }

    }
    else {
        cout << "No tiene saldo";
    }

    return 0;
}