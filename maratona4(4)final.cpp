#include <iostream>
#include <locale.h>
#include <stdio.h>

using namespace std;

int main() {
    string nome;
    int idade;
    
    cout << "Insira o nome do atleta: ";
    getline(cin, nome);
    cout << "Insira a idade do atleta: ";
    cin >> idade;
    
    if (idade < 0) {
        cout << "Idade inválida" << endl;
    }
    else if (idade <= 5) {
        cout << nome << " Observador" << endl;
    }
    else if (idade <= 8) {
        cout << nome << " Iniciado" << endl;
    }
    else if (idade <= 11) {
        cout << nome << " Infantil" << endl;
    }
    else if (idade <= 14) {
        cout << nome << " Cadete" << endl;
    }
    else if (idade <= 17) {
        cout << nome << " Júnior" << endl;
    }
    else if (idade <= 39) {
        cout << nome << " Sénior" << endl;
    }
    else if (idade <= 54) {
        cout << nome << " Veterano A" << endl;
    }
    else {
        cout << nome << " Veterano B" << endl;
    }
    
    return 0;
}

