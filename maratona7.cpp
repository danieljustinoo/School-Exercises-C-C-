#include <iostream>

using namespace std;

int main() {
    double t1, t2, t3, media = 0;
    int contador = 0;

    cout << "Digite a nota do primeiro teste: ";
    cin >> t1;

    cout << "Digite a nota do segundo teste: ";
    cin >> t2;

    cout << "Digite a nota do terceiro teste: ";
    cin >> t3;

    if (t1 > 0) {
        media += t1;
        contador++;
    }

    if (t2 > 0) {
        media += t2;
        contador++;
    }

    if (t3 > 0) {
        media += t3;
        contador++;
    }

    if (contador > 0) {
        media /= contador;

        cout << "A media das notas positivas e: " << media << endl;
    } else {
        cout << "Nao ha notas positivas para calcular a media." << endl;
    }

    return 0;
}

