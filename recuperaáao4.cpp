#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double val1, des, valorDes, valorFi;

    cout << "Coloca o valor inicial: ";
    cin >> val1;

    cout << "Coloca a percentagem de desconto: ";
    cin >> des;

    valorDes = val1 * (des / 100.0);
    valorFi = val1 - valorDes;


    cout << "Valor inicial: " << val1 << " euros" << endl;
    cout << "Desconto: " << des << "%" << endl;
    cout << "Valor a descontar: " << valorDes << " euros" << endl;
    cout << "Valor final: " << val1 << " euros" << endl;

    return 0;
}
