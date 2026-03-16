#include<iostream>
#include<locale.h>

using namespace std;

int main(){
int n;
bool c;
c = true;

while( c = true){

cout << "Insira um número de 12 á 20 : ";
cin >> n;
if (n >= 12 && n<=20){
c = false;
cout << "O seu número é " << n;
break;}
else {
cout << "Número invalido tente novamente "; }
}
}


