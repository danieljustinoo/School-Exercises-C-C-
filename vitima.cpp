#include <iostream>

using namespace std;

int main() {
    string resposta;
    int num_respostas_positivas = 0;

    cout << "Responda as perguntas abaixo com 'sim' ou 'nao':" << endl;

    cout << "Telefonou para a vitima? ";
    cin >> resposta;
    if (resposta == "sim") {
        num_respostas_positivas++;
    }

    cout << "Esteve no local do crime? ";
    cin >> resposta;
    if (resposta == "sim") {
        num_respostas_positivas++;
    }

    cout << "Mora perto da vitima? ";
    cin >> resposta;
    if (resposta == "sim") {
        num_respostas_positivas++;
    }

    cout << "Devia dinheiro a vitima? ";
    cin >> resposta;
    if (resposta == "sim") {
        num_respostas_positivas++;
    }

    cout << "Ja trabalhou com a vitima? ";
    cin >> resposta;
    if (resposta == "sim") {
        num_respostas_positivas++;
    }

    if (num_respostas_positivas == 2) {
        cout << "Voce foi classificado como Suspeito." << endl;
    } else if (num_respostas_positivas >= 3 && num_respostas_positivas <= 4) {
        cout << "Voce foi classificado como Cumplice." << endl;
    } else if (num_respostas_positivas == 5) {
        cout << "Voce foi classificado como Assassino." << endl;
    } else {
        cout << "Voce foi classificado como Inocente." << endl;
    }

    return 0;
}

