#include <iostream>
#include <locale.h>
#include <stdio.h>

using namespace std;

int main() {
    float nota;
    cout << "Digite a sua nota: ";
    cin >> nota;

    if (nota >=0 || nota >5) {
        cout << "Observador" << endl;
    }
    else if (nota >=6 || nota<=8) {
        cout << "Iniciado" << endl;
    }
    else if (nota >=9 || nota <=11) {
        cout << "Infantil" << endl;
    }
    else if (nota >= 12 || nota <=14) {
        cout << "Cadete" << endl;
    }
    else if (nota >= 15 || nota <=17) {
        cout << "Junior" << endl;
    }
    else if (nota >= 18 || nota <=39) {
        cout << "Sénior" << endl;
        }
    else if (nota >= 40 || nota <=54) {
        cout << "Veterano A" << endl;
    }
    else if (nota >= 55) {
        cout << "Veterano B" << endl;
    }
    else if (nota <0) {
        cout << "Idade inválida" << endl;
    }
    else {
        cout << "MAU" << endl;
    }

    return 0;
}
