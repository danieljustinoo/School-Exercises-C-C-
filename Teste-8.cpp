#include <stdio.h>
#include<locale.h>
#include<iostream>

using namespace std;


int main() {
    int altura;
    cout << "Escreva a altura do triangulo: ";
    cin >> altura;

    for (int linha = 1; linha <= altura; linha++) {
        for (int coluna = 1; coluna <= linha; coluna++) {
        cout << "*";
        }
        cout << endl;
    }

    return 0;
}

