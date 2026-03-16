#include <iostream>
#include<locale.h>
#include<iostream>

using namespace std;
int main() {
    float valor1, valor2, resultado;
    int opcao;

  do {  
    cout << "Coloque um número: ";
    cin >> valor1;
    cout << "coloque outro nome: ";
    cin >> valor2;

    
    cout << "\nEscolha uma opcao:\n";
    cout << "1 - Somar\n";
    cout << "2 - Subtrair\n";
    cout << "3 - Dividir\n";
    cout << "4 - Multiplicar\n";
    cin >> opcao;

    
    switch(opcao) {
        case 1:
            resultado = valor1 + valor2;
            cout << "Resultado: " << resultado << endl;
            break;
        case 2:
            resultado = valor1 - valor2;
            cout << "Resultado: " << resultado << endl;
            break;
        case 3:
            if(valor2 == 0) {
                cout << "Nao e possivel dividir por zero.\n";
            } else {
                resultado = valor1 / valor2;
                cout << "Resultado: " << resultado << endl;
            }
            break;
        case 4:
            resultado = valor1 * valor2;
            cout << "Resultado: " << resultado << endl;
            break;
        default:
            cout << "Opcao invalida.\n";
            break;
    while }
    cout << endl;
    return 0;
}



