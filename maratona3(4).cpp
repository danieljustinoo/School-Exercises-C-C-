#include <iostream>
using namespace std;

int main() {
    char cid;
    
    cout << "Insira a primeira letra de uma das principais cidades de Portugal (L, P, C, S, B, G, F): ";
    cin >> cid;
    
    switch (cid) {
        case 'L':
            cout << "Lisboa" << endl;
            break;
        case 'P':
            cout << "Porto" << endl;
            break;
        case 'C':
            cout << "Coimbra" << endl;
            break;
        case 'S':
            cout << "Setúbal" << endl;
            break;
        case 'B':
            cout << "Braga" << endl;
            break;
        case 'G':
            cout << "Guimarães" << endl;
            break;
        case 'F':
            cout << "Faro" << endl;
            break;
        default:
            cout << "Não existe" << endl;
            break;
    }
    
    return 0;
}

