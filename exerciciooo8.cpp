#include <stdio.h>
#include<locale.h>
#include<iostream>

using namespace std;


int main() {

    int n = 1;
    int linha;

    cout << "Escreva o numero de linhas: ";
    cin >> linha;

    for (int i = 1; i <= linha; i++) {
        for (int j = 1; j <= i; j++) {
            cout << n;
            n++;
            if (n > 9) {
                n = 1; 
            }
        }
        cout << endl;
    }

    return 0;
}

