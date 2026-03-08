#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double promedio;

    cout << "Ingrese el promedio: ";
    cin >> promedio;

    if (promedio >= 60) {

        cout << "Aprobado" << endl;

        if (promedio >=90) {
            cout << "Su notra es mayor o igual que 90, aplica para beca completa";
        }
        else if (promedio >= 80) {
            cout << "Su notra es mayor o igual que 80, aplica para media beca";
        }
        else {
            cout << "No palica para beca";
        }

    }
    else {
        cout << "Reprobado";
    }

    return 0;
}