#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    float valor_compra, desconto, valor_a_pagar;

    cout << "Digite o valor da compra: ";
    cin >> valor_compra;

    if (valor_compra > 50) {
        desconto = 0.1 * valor_compra;
        valor_a_pagar = valor_compra - desconto;
        cout << fixed << setprecision(2);
        cout << "Desconto aplicado: " << desconto << " euros" << endl;
        cout << "Valor a pagar: " << valor_a_pagar << " euros" << endl;
    } else {
        cout << "Nao ha desconto para esta compra." << endl;
        cout << "Valor a pagar: " << valor_compra << " euros" << endl;
    }

    return 0;
}

