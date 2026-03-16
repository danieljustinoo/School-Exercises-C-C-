#include <iostream>
#include <string>

using namespace std;

int main() {
    string nome;
    int Nasci;

    cout << "Digite o seu nome: ";
    cin>> nome;

    cout << "Digite o ano do seu nascimento: ";
    cin >> Nasci;

    int idade = 2023 - Nasci;

    cout << "Ola " << nome << "! Este ano fazes " << idade << " anos!\n";

    return 0;
}

