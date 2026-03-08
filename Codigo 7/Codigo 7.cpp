#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int num;

    cout << "Ingrese un numero: ";
    cin >> num;

    if (num > 0) {

        cout << "El numero es positivo \n";

        if (num % 2 == 0) {
            cout << "El numero es par";
        }
        else {
            cout << "El numero es impar";
        }

    }
    else {
        cout << "El numero no es positivo";
    }

    return 0;
}