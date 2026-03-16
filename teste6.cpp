#include <iostream>
#include<locale.h>
#include<iostream>

using namespace std;
int main() {
    double nota, soms = 0;
    int Conc = 0, Atra = 0;

    cout << "Insira as notas dos módulos da disciplina (0 para módulos não concluídos, -1 para terminar):\n";

    while (true) {
        cout << "Digite a nota do próximo módulo: ";
        cin >> nota;

        if (nota == -1) {
            break;
        } else if (nota >= 0) {
            soms += nota;
            Conc++;
        } else {
            cout << "Nota inválida. Por favor, insira novamente.\n";
        }
    }

    if (Conc > 0) {
        double media = soms / Conc;
        cout << "A nota atual da disciplina é: " << media << endl;
    } else {
        cout << "Não há módulos concluídos ainda.\n";
    }

    Atra = Conc - (Conc + Atra);

    cout << "Número de módulos em atraso: " << Atra << endl;

    return 0;
}

