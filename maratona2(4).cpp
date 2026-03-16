#include <iostream>
#include <locale.h>
#include <stdio.h>

using namespace std;

int main() {
    float nota;
    cout << "Digite a sua nota: ";
    cin >> nota;

    if (nota < 0 || nota > 20) {
        cout << "Nota inválida" << endl;
    }
    else if (nota >= 18) {
        cout << "MUITO BOM" << endl;
    }
    else if (nota >= 14) {
        cout << "BOM" << endl;
    }
    else if (nota >= 10) {
        cout << "SUFICIENTE" << endl;
    }
    else if (nota >= 5) {
        cout << "INSUFICIENTE" << endl;
    }
    else {
        cout << "MAU" << endl;
    }

    return 0;
}

