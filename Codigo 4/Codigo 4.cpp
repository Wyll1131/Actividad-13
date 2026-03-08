#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int nota;

    cout << "Ingrese la nota: ";
    cin >> nota;

    if (nota >= 60) {

        cout << "Aprobado" << endl;

        if (nota >= 90) {
            cout << "Tiene excelencia academica";
        }
        else if (nota >= 70) {
            cout << "Tiene buena nota";
        }

    }
    else {
        cout << "Reprobado";
    }

    return 0;
}