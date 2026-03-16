#include <iostream>
using namespace std;

int main() {
    int canal;
    
    cout << "Insira o número do canal de televisão (1-8): ";
    cin >> canal;
    
    switch (canal) {
        case 1:
            cout << "RTP1" << endl;
            break;
        case 2:
            cout << "RTP2" << endl;
            break;
        case 3:
            cout << "SIC" << endl;
            break;
        case 4:
            cout << "TVI" << endl;
            break;
        case 5:
            cout << "RTPN" << endl;
            break;
        case 6:
            cout << "SIC Noticias" << endl;
            break;
        case 7:
            cout << "SportTV1" << endl;
            break;
        case 8:
            cout << "EuroSport" << endl;
            break;
        default:
            cout << "Número de canal inválido" << endl;
            break;
    }
    
    return 0;
}

