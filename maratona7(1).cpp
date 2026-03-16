#include <iostream>

using namespace std;

int main() {
    float t1, t2, t3, media = 0;
    int count = 0;

    cout << "Digite as notas dos testes T1, T2 e T3: ";
    cin >> t1 >> t2 >> t3;

    if (t1 > 0) {
        media += t1;
        count++;
    }
    if (t2 > 0) {
        media += t2;
        count++;
    }
    if (t3 > 0) {
        media += t3;
        count++;
    }

    if (count > 0) {
        media /= count;
        cout << "A media das notas positivas eh: " << media << endl;
    } else {
        cout << "Nao foram digitadas notas positivas." << endl;
    }

    return 0;
}

