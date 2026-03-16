#include <iostream>
#include <locale.h>

using namespace std;

int main() {
    int hor, min, seg;

    cout << "Digite as horas (0-23): ";
    cin >> hor;

    cout << "Digite os minutos (0-59): ";
    cin >> min;

    cout << "Digite os segundos (0-59): ";
    cin >> seg;

    int temp = hor * 3600 + min * 60 + seg;

    cout << "Número de segundos desde o início do dia: " << temp << endl;

    return 0;
}
