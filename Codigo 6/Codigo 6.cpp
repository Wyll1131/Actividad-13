#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double temp;
    bool humedad;

    cout << "Ingrese la temperatura: ";
    cin >> temp;

    if (temp > 30) {

        cout << "¿La humedad es alta? (1=Si, 0=No): ";
        cin >> humedad;

        if (humedad) {
            cout << "Hace calor y hay mucha humedad";
        }
        else {
            cout << "Hace calor pero sin mucha humedad";
        }

    }
    else {
        cout << "No hace calor";
    }

    return 0;
}